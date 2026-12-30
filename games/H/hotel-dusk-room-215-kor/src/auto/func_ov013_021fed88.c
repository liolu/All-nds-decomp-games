#include "m2c.h"

s32 func_020097b4();
s32 func_020098f8();
s32 func_02009938();
extern M2C_UNK data_020fdc9a;

typedef struct {
    u8 pad_000[0x2AA];
    u8 unk_2AA;
    u8 pad_2AB[0x9D];
    s32 height;
} Self;

void func_ov013_021fed88(Self *self) {
    s16 y;

    if (self->unk_2AA != 0) {
        return;
    }
    if (func_020097b4(&data_020fdc9a) == 0) {
        return;
    }
    func_020098f8(&data_020fdc9a);
    y = func_02009938(&data_020fdc9a);
    if (y < 0x20) {
        if (self->height < 0x2000) {
            self->height += 0x3D;
        }
    } else if (y < 0x40) {
        if (self->height < 0x2000) {
            self->height += 0x14;
        }
    }
    if (y > 0xE0) {
        if (self->height > 0) {
            self->height -= 0x3D;
        }
    } else if (y > 0xC0) {
        if (self->height > 0) {
            self->height -= 0x14;
        }
    }
}
