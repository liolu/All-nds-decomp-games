/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct SaveData {
    u8 pad_00[0x4420];
    u8 items[0x20];
} SaveData;

typedef struct Game {
    u8 pad_00[0x50];
    s32 stage;
} Game;

typedef struct Reward {
    u16 stage;
    u32 id0 : 5;
    u32 id1 : 5;
    u32 id2 : 5;
    u32 id3 : 5;
    u32 id4 : 5;
    u32 value0 : 3;
    u32 value1 : 3;
    u32 value2 : 3;
    u32 value3 : 3;
    u32 value4 : 3;
} Reward;

typedef struct ItemState {
    void *vtable;
    s32 newMask;
    u8 items[0x20];
} ItemState;

extern SaveData data_020b8c00;
extern Game data_020bcc00;
extern Reward data_020a1e6c[0x38];
extern u8 data_020bd020[];

static inline void SetItem(ItemState *self, s32 id, u8 value) {
    if ((data_020bd020[(u32) (id - 1)] == 0 || data_020bd020[(u32) (id - 1)] == 5) && value != 0 && value != 5) {
        self->newMask |= 1 << (id - 1);
    }
    self->items[(u32) (id - 1)] = value;
}

void func_ov009_020c4e70(ItemState *self) {
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    s32 stage;
    self->newMask = 0;
    for (i = 0; i < 0x20; i++) {
        self->items[i] = data_020b8c00.items[i];
    }
    for (j = 0; j < 0x19; j++) {
        s32 v = self->items[j];
        if (v & 0x80) {
            self->newMask |= 1 << j;
            self->items[j] = v & ~0x80;
        }
    }
    stage = data_020bcc00.stage;
    if (stage > 0) {
        for (k = 0; k < 0x38; k++) {
            if (stage == data_020a1e6c[k].stage) {
                Reward *r = &data_020a1e6c[k];
                if (r->id0 != 0) {
                    SetItem(self, r->id0, r->value0);
                }
                if (r->id1 != 0) {
                    SetItem(self, r->id1, r->value1);
                }
                if (r->id2 != 0) {
                    SetItem(self, r->id2, r->value2);
                }
                if (r->id3 != 0) {
                    SetItem(self, r->id3, r->value3);
                }
                if (r->id4 != 0) {
                    SetItem(self, r->id4, r->value4);
                }
                break;
            }
        }
    }
    for (l = 0; l < 0x20; l++) {
        data_020b8c00.items[l] = self->items[l];
    }
}
