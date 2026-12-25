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
int func_ov008_020c2960(Loader *loader, int id, int arg2, int heap);

/* Queues the loading of file `id`; starts it at once when fewer than 8 are active. */
void func_ov008_020c67d4(Self *self, int id, int heap) {
    Slot *slot;
    u8 i;

    if (heap == 0) {
        heap = data_020bcc00.loader->heap;
    }
    slot = self->queue.slots;
    for (i = 0; i < 64; i++, slot++) {
        if (slot->state == 0) {
            break;
        }
    }
    if (i == 64) {
        return;
    }
    slot->heap   = heap;
    slot->id     = id;
    slot->state  = 1;
    slot->frames = 0;
    if (self->queue.active == 8) {
        return;
    }
    slot->state   = 2;
    slot->request = func_ov008_020c2960(data_020bcc00.loader, id, 1, heap);
    self->queue.active++;
}
