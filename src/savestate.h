#ifndef MYGAME_SAVESTATE_H
#define MYGAME_SAVESTATE_H

#include "genesis.h"

#define SAVESTATE_MAX_SLOTS 10
#define SAVESTATE_BUF_CAP   (256 * 1024)

u32  savestate_crc32(const void *data, size_t len);
u32  savestate_state_hash(const Genesis *g);

/* Serialize/deserialize into memory buffer (used by both files and LAN sync) */
size_t savestate_to_buffer(const Genesis *g, u8 *buf, size_t cap);
int    savestate_from_buffer(Genesis *g, const u8 *buf, size_t len);

/* Slot file I/O (saves/slot_0.mgs .. saves/slot_9.mgs) */
void savestate_slot_path(int slot, char *out_path, size_t cap);
int  savestate_save_slot(const Genesis *g, int slot);
int  savestate_load_slot(Genesis *g, int slot);
int  savestate_slot_exists(int slot);

#endif /* MYGAME_SAVESTATE_H */
