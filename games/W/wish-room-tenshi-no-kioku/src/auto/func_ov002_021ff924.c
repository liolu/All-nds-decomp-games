#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 pad_01[0x1F];
} Entry;

typedef struct {
    u8 pad_000[0x48C];
    Entry entries[0x14];
} Obj;

void func_ov002_021ff924(Obj *self, u8 *values) {
    s32 i;

    for (i = 0; i < 0x14; i++) {
        self->entries[i].unk_00 = values[i];
    }
}
