#include "m2c.h"

typedef struct Matrix {
    s32 m[16];
} Matrix;

typedef struct Hand {
    s32 y;
    s32 x;
    s16 image;
    s16 alpha;
    f32 angle;
    s32 centerX;
    s32 centerY;
} Hand;

typedef struct Texture {
    u8 pad_0[0x14];
    u16 width;
    u16 height;
} Texture;

f64 func_020d5bd0(f64 x);
f64 func_020d6228(f64 x);
void func_020bcb7c();
void func_020bcc10();
void func_020bcc34();
void func_020bd084();
void func_020bef0c();
Texture *func_020846fc();
void func_020851a4();
extern u8 data_020fea78[];

void func_0205f5f0(void *self, Hand *hand) {
    Matrix move;
    Matrix rotation;
    Matrix matrix;
    s32 cosine;
    s32 sine;
    Texture *texture;

    *(volatile u32 *) 0x04000444 = 0;
    func_020bcb7c(&move);
    func_020bcb7c(&rotation);
    func_020bcb7c(&matrix);
    func_020bd084(&move, &move, -hand->centerX, -hand->centerY, 0);
    func_020bcc34(&matrix, &move, &matrix);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * hand->angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * hand->angle)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * hand->angle) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * hand->angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * hand->angle)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * hand->angle) - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&matrix, &rotation, &matrix);
    func_020bd084(&move, &move, hand->centerX, hand->centerY, 0);
    func_020bcc34(&matrix, &move, &matrix);
    func_020bd084(&move, &move, hand->x, hand->y, 0);
    func_020bcc34(&matrix, &move, &matrix);
    func_020bef0c(&matrix);
    texture = func_020846fc(data_020fea78, 6, hand->image);
    func_020851a4(data_020fea78, 6, hand->image, 0x60, 0x80, texture->height, texture->width, 0, 0, texture->height,
                  texture->width, 0x4CD, hand->alpha, hand->image, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
