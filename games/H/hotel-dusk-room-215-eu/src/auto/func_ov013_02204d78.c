#include "m2c.h"

typedef struct {
    u8 pad_000[0x6DA];
    s16 slots[11];
} Self;

typedef struct {
    u8 pad_00[0xDA];
    u16 flags;
} Save;

extern Save data_02114994;

void func_ov013_02204d78(Self *self) {
    s32 i;
    u16 flags = data_02114994.flags;
    u8 bits;

    if (flags == 0) {
        for (i = 0; i < 11; i++) {
            self->slots[i] = i;
        }
        return;
    }
    if ((flags & 1) != 0) {
        self->slots[0] = 1;
        self->slots[1] = 0;
    } else {
        self->slots[0] = 0;
        self->slots[1] = 1;
    }
    if (((flags >> 1) & 1) != 0) {
        self->slots[2] = 3;
        self->slots[3] = 2;
    } else {
        self->slots[2] = 2;
        self->slots[3] = 3;
    }
    if (((flags >> 1) & 2) != 0) {
        self->slots[8] = 9;
        self->slots[9] = 8;
    } else {
        self->slots[8] = 8;
        self->slots[9] = 9;
    }
    bits            = flags >> 8;
    self->slots[4]  = (bits & 3) + 4;
    self->slots[5]  = ((bits >> 2) & 3) + 4;
    self->slots[6]  = ((bits >> 4) & 3) + 4;
    self->slots[7]  = ((bits >> 6) & 3) + 4;
    self->slots[10] = 10;
}
