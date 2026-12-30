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

f64 func_020d7a8c(f64 x);
f64 func_020d80e4(f64 x);
void func_020be9c8();
void func_020bed10();
void func_020bee3c();
void func_020c0cc4();
void func_02086568();
extern u8 data_02101a58[];

void func_0205bb44(Card *self, s32 pass) {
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
    sine   = (s32) ((f32) func_020d80e4(self->angle) > 0.0f ? (f32) func_020d80e4(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d80e4(self->angle) * 4096.0f - 0.5f);
    cosine = (s32) ((f32) func_020d7a8c(self->angle) > 0.0f ? (f32) func_020d7a8c(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d7a8c(self->angle) * 4096.0f - 0.5f);
    func_020be9c8(matrix, sine, cosine);
    scale = (s32) (self->scale > 0.0f ? self->scale * 4096.0f + 0.5f : self->scale * 4096.0f - 0.5f);
    func_020bee3c(matrix, matrix, self->x, self->y, self->z);
    func_020bed10(matrix, matrix, scale, scale, 0x1000);
    *(volatile u32 *) 0x04000444 = 0;
    func_020c0cc4(matrix);
    func_02086568(data_02101a58, 0, 1, 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xC00, 0x1F, 1, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
