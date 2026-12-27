#include "m2c.h"

typedef struct {
    u8 pad_000[0x2AC];
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    u8 pad_2B2[0x6DE];
    s32 left[3];
    s32 right[3];
    s16 result[3];
    s16 frame;
} Self;

void func_02084d54(void *obj, s32 layer, s32 x, s32 y, s16 offset, s32 width, s32 height, s32 u, s32 v, s32 w, s32 h,
                   s32 scale, s32 alpha, s32 image, s32 color, s32 flags, s32 arg16);
extern M2C_UNK data_020fe578;

void func_ov011_022047d4(Self *self) {
    s16 i;
    s32 a;
    s32 b;

    if (self->unk_2AC <= 1) {
        return;
    }
    if (self->unk_2B0 >= 4 && self->unk_2B0 <= 7) {
        return;
    }
    func_02084d54(&data_020fe578, 6, 0x12, 0, self->frame % 2 != 0 ? 0x18 : 0, 0x10, 0x10, 0, 0, 0x10, 0x10, 0x800, 0x1F, 0x12,
                  0x7FFF, 0, -1);
    for (i = 0; i < 3; i++) {
        if (self->left[i] != -1 && self->right[i] != -1) {
            a = 0x15;
            b = 0x15;
            if (self->result[i] == 1) {
                a = 0x13;
                b = 0x14;
            } else if (self->result[i] == 2) {
                a = 0x14;
                b = 0x13;
            }
            func_02084d54(&data_020fe578, 6, a, i * 0x20 + 0x50, 0, 0x10, 0x10, 0, 0, 0x10, 0x10, 0x800, 0x1F, a, 0x7FFF, 0,
                          -1);
            func_02084d54(&data_020fe578, 6, b, i * 0x20 + 0x50, 0x18, 0x10, 0x10, 0, 0, 0x10, 0x10, 0x800, 0x1F, b, 0x7FFF, 0,
                          -1);
        }
    }
    func_02084d54(&data_020fe578, 6, 0x16, 0, 0, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0xB33, 0x14, 0x16, 0x7FFF, 0, -1);
}
