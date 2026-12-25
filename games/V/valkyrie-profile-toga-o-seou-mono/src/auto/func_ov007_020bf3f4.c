/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x02 */ u8 frames;
    /* 0x04 */ int heap;
    /* 0x08 */ int state;
    /* 0x0C */ int request;
} Slot;

typedef struct {
    /* 0x000 */ Slot slots[64];
    /* 0x400 */ s16 active;
} Queue;

typedef struct {
    /* 0x000 */ int unk_000[6];
    /* 0x018 */ Queue queue;
} Self;

typedef struct {
    /* 0x00 */ int unk_00[4];
    /* 0x10 */ int heap;
} Loader;

typedef struct {
    /* 0x000 */ int unk_000[664];
    /* 0xA60 */ Loader *loader;
} Game;

extern Game data_020bcc00;

/* Returns the loaded file `id`, 0 while it is not ready; `release` frees its slot. */
int func_ov007_020bf3f4(Self *self, int id, int heap, int release) {
    u8 i;
    int request;
    Slot *slot = self->queue.slots;

    if (heap == 0) {
        heap = data_020bcc00.loader->heap;
    }
    for (slot = self->queue.slots, i = 0; i < 64; i++, slot++) {
        if (slot->id == id && slot->heap == heap && slot->state == 3) {
            break;
        }
    }
    if (i == 64) {
        return 0;
    }
    request = slot->request;
    if (release != 0) {
        slot->id      = 0;
        slot->heap    = 0;
        slot->request = 0;
        slot->state   = 0;
    }
    return request;
}
