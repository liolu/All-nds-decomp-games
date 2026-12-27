#include "m2c.h"

typedef struct Card {
    u8 pad_0[8];
    s16 state;
    s16 image;
    u8 pad_C[2];
    u8 visible;
    s32 x;
    s32 y;
    s32 z;
    u8 pad_1C[4];
    f32 scale;
    f32 angle;
} Card;

f64 func_020d58e4(f64 x);
f64 func_020d5f3c(f64 x);
void func_020bc924();
void func_020bcc6c();
void func_020bcd98();
void func_020bec20();
void func_02084d54();
extern u8 data_020fe578[];

void func_0205ae90(Card *self, s32 pass) {
    s32 matrix[16];
    s32 sine;
    s32 cosine;
    s32 scale;

    if (self->visible == 0) {
        return;
    }
    if (1 - pass != 0) {
        return;
    }
    if (self->image == -1) {
        return;
    }
    sine   = (s32) ((f32) func_020d5f3c(self->angle) > 0.0f ? (f32) func_020d5f3c(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d5f3c(self->angle) * 4096.0f - 0.5f);
    cosine = (s32) ((f32) func_020d58e4(self->angle) > 0.0f ? (f32) func_020d58e4(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d58e4(self->angle) * 4096.0f - 0.5f);
    func_020bc924(matrix, sine, cosine);
    scale = (s32) (self->scale > 0.0f ? self->scale * 4096.0f + 0.5f : self->scale * 4096.0f - 0.5f);
    func_020bcd98(matrix, matrix, self->x, self->y, self->z);
    func_020bcc6c(matrix, matrix, scale, scale, 0x1000);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(matrix);
    func_02084d54(data_020fe578, 0, 1, 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xC00, 0x1F, 1, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
