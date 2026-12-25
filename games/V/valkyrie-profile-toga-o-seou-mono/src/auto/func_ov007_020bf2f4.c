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

int func_ov007_020be800(void *loader, int id, int arg2, int heap);
int func_ov007_020be854(void *loader, int id, int heap);
extern void *data_020bd660;

void func_ov007_020bf2f4(Self *self) {
    Slot *slot;
    Queue *queue;
    u8 i;
    void **loader;

    slot   = self->queue.slots;
    queue  = &self->queue;
    loader = &data_020bd660;

    for (i = 0; i < 64; i++, slot++) {
        switch (slot->state) {
            case 1:
                if (self->queue.active != 8) {
                    slot->state   = 2;
                    slot->request = func_ov007_020be800(data_020bd660, slot->id, 1, slot->heap);
                    queue->active++;
                }
                break;
            case 2:
                slot->frames++;
                if (func_ov007_020be854(*loader, slot->id, slot->heap) != 0) {
                    slot->state = 3;
                    queue->active--;
                }
                break;
        }
    }
}
