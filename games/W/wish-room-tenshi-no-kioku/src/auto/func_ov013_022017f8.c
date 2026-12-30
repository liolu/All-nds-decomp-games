#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x6CE];
    s16 unk_6DA;
    s16 unk_6DC;
    s16 unk_6DE;
    s16 unk_6E0;
    s16 dials[4];
    s16 unk_6EA;
} Self;

typedef struct {
    u8 pad_00[0xDA];
    s16 unk_DA;
} Save;

s32 func_02026f70(void *);
extern Save data_0211150c;

void func_ov013_022017f8(Self *self) {
    u16 flags;
    u8 bits;
    s32 i;

    if (func_02026f70(self->unk_00C) != 0) {
        return;
    }
    flags = 0;
    bits  = 0;
    if (self->unk_6DA == 1) {
        flags |= 1;
    }
    if (self->unk_6DE == 3) {
        flags |= 2;
    }
    if (self->unk_6EA == 9) {
        flags |= 4;
    }
    for (i = 0; i < 4; i++) {
        if (self->dials[i] >= 4) {
            bits |= ((self->dials[i] - 4) & 3) << (i * 2);
        }
    }
    data_0211150c.unk_DA = flags | (bits << 8);
}
