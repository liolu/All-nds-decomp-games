#include "m2c.h"

s32 func_020097c4();
s32 func_02009908();
s32 func_02009948();
extern M2C_UNK data_020fdd5a;

typedef struct {
    u8 pad_000[0x2AA];
    u8 unk_2AA;
    u8 pad_2AB[0x9D];
    s32 height;
} Self;

void func_ov013_021fe300(Self *self) {
    s16 y;

    if (self->unk_2AA != 0) {
        return;
    }
    if (func_020097c4(&data_020fdd5a) == 0) {
        return;
    }
    func_02009908(&data_020fdd5a);
    y = func_02009948(&data_020fdd5a);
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
