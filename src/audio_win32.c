#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmsystem.h>
#include "audio_win32.h"
#include "genesis.h"

#define AUDIO_RING_BUFS 6

static HWAVEOUT s_wave_out = NULL;
static WAVEHDR  s_hdrs[AUDIO_RING_BUFS];
static s16      s_bufs[AUDIO_RING_BUFS][AUDIO_SAMPLES_PER_FRAME * 2];
static int      s_next_buf = 0;
static int      s_audio_ok = 0;

int audio_init(int sample_rate) {
    WAVEFORMATEX wf;
    memset(&wf, 0, sizeof(wf));
    wf.wFormatTag      = WAVE_FORMAT_PCM;
    wf.nChannels       = 2;
    wf.nSamplesPerSec  = (DWORD)sample_rate;
    wf.wBitsPerSample  = 16;
    wf.nBlockAlign     = 4;
    wf.nAvgBytesPerSec = (DWORD)(sample_rate * 4);

    if (waveOutOpen(&s_wave_out, WAVE_MAPPER, &wf, 0, 0, CALLBACK_NULL) != MMSYSERR_NOERROR) {
        s_audio_ok = 0;
        return 0;
    }

    memset(s_hdrs, 0, sizeof(s_hdrs));
    memset(s_bufs, 0, sizeof(s_bufs));
    for (int i = 0; i < AUDIO_RING_BUFS; i++) {
        s_hdrs[i].lpData = (LPSTR)s_bufs[i];
        s_hdrs[i].dwBufferLength = AUDIO_SAMPLES_PER_FRAME * 4;
        waveOutPrepareHeader(s_wave_out, &s_hdrs[i], sizeof(WAVEHDR));
        s_hdrs[i].dwFlags |= WHDR_DONE;
    }
    s_next_buf = 0;
    s_audio_ok = 1;
    return 1;
}

void audio_shutdown(void) {
    if (!s_audio_ok) return;
    waveOutReset(s_wave_out);
    for (int i = 0; i < AUDIO_RING_BUFS; i++) {
        waveOutUnprepareHeader(s_wave_out, &s_hdrs[i], sizeof(WAVEHDR));
    }
    waveOutClose(s_wave_out);
    s_wave_out = NULL;
    s_audio_ok = 0;
}

void audio_submit(const s16 *stereo_samples, int num_frames, int volume_pct, int mono_mode) {
    if (!s_audio_ok || num_frames <= 0) return;
    if (num_frames > AUDIO_SAMPLES_PER_FRAME) num_frames = AUDIO_SAMPLES_PER_FRAME;

    WAVEHDR *h = &s_hdrs[s_next_buf];
    if (!(h->dwFlags & WHDR_DONE)) {
        return;
    }

    s16 *dst = s_bufs[s_next_buf];
    if (volume_pct <= 0) {
        memset(dst, 0, (size_t)num_frames * 4);
    } else if (mono_mode) {
        for (int i = 0; i < num_frames; i++) {
            s32 l = stereo_samples[i * 2 + 0];
            s32 r = stereo_samples[i * 2 + 1];
            s32 m = ((l + r) / 2) * volume_pct / 100;
            if (m > 32767) m = 32767; else if (m < -32768) m = -32768;
            dst[i * 2 + 0] = (s16)m;
            dst[i * 2 + 1] = (s16)m;
        }
    } else if (volume_pct >= 100) {
        memcpy(dst, stereo_samples, (size_t)num_frames * 4);
    } else {
        for (int i = 0; i < num_frames * 2; i++) {
            dst[i] = (s16)(((s32)stereo_samples[i] * volume_pct) / 100);
        }
    }

    h->dwBufferLength = (DWORD)(num_frames * 4);
    waveOutWrite(s_wave_out, h, sizeof(WAVEHDR));
    s_next_buf = (s_next_buf + 1) % AUDIO_RING_BUFS;
}
