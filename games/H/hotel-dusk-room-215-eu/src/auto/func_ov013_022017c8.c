#include "m2c.h"

s32 func_02009870();
s32 func_020099b4();
s32 func_020099f4();
extern M2C_UNK data_02100d3a;

typedef struct {
    u8 pad_000[0x2AA];
    u8 unk_2AA;
    u8 pad_2AB[0x9D];
    s32 height;
} Self;

void func_ov013_022017c8(Self *self) {
    s16 y;

    if (self->unk_2AA != 0) {
        return;
    }
    if (func_02009870(&data_02100d3a) == 0) {
        return;
    }
    func_020099b4(&data_02100d3a);
    y = func_020099f4(&data_02100d3a);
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
