#ifndef CHC_AUDIO_WIN32_H
#define CHC_AUDIO_WIN32_H

#include "types.h"

int  audio_init(int sample_rate);
void audio_shutdown(void);
void audio_submit(const s16 *stereo_samples, int num_frames, int volume_pct, int mono_mode);

#endif /* CHC_AUDIO_WIN32_H */
