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

f64 func_020d5bd0(f64 x);
f64 func_020d6228(f64 x);
void func_020bcc10();
void func_020bcf58();
void func_020bd084();
void func_020bef0c();
void func_020851a4();
extern u8 data_020fea78[];

void func_0205b310(Card *self, s32 pass) {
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
    sine   = (s32) ((f32) func_020d6228(self->angle) > 0.0f ? (f32) func_020d6228(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d6228(self->angle) * 4096.0f - 0.5f);
    cosine = (s32) ((f32) func_020d5bd0(self->angle) > 0.0f ? (f32) func_020d5bd0(self->angle) * 4096.0f + 0.5f
                                                            : (f32) func_020d5bd0(self->angle) * 4096.0f - 0.5f);
    func_020bcc10(matrix, sine, cosine);
    scale = (s32) (self->scale > 0.0f ? self->scale * 4096.0f + 0.5f : self->scale * 4096.0f - 0.5f);
    func_020bd084(matrix, matrix, self->x, self->y, self->z);
    func_020bcf58(matrix, matrix, scale, scale, 0x1000);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bef0c(matrix);
    func_020851a4(data_020fea78, 0, 1, 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xC00, 0x1F, 1, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
