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

f64 func_020d5d38(f64 x);
f64 func_020d6390(f64 x);
void func_020bd5b8();
void func_020bd848();
void func_020bd86c();
void func_020bd5e4();
void func_020bfd98();
Texture *func_02084fcc();
void func_02085a74();
extern u8 data_020fe9bc[];

void func_0205fbb0(void *self, Hand *hand) {
    Matrix move;
    Matrix rotation;
    Matrix matrix;
    s32 cosine;
    s32 sine;
    Texture *texture;

    *(volatile u32 *) 0x04000444 = 0;
    func_020bd5b8(&move);
    func_020bd5b8(&rotation);
    func_020bd5b8(&matrix);
    func_020bd5e4(&move, &move, -hand->centerX, -hand->centerY, 0);
    func_020bd86c(&matrix, &move, &matrix);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * hand->angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * hand->angle)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * hand->angle) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * hand->angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * hand->angle)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * hand->angle) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&matrix, &rotation, &matrix);
    func_020bd5e4(&move, &move, hand->centerX, hand->centerY, 0);
    func_020bd86c(&matrix, &move, &matrix);
    func_020bd5e4(&move, &move, hand->x, hand->y, 0);
    func_020bd86c(&matrix, &move, &matrix);
    func_020bfd98(&matrix);
    texture = func_02084fcc(data_020fe9bc, 6, hand->image);
    func_02085a74(data_020fe9bc, 6, hand->image, 0x60, 0x80, texture->height, texture->width, 0, 0, texture->height,
                  texture->width, 0x4CD, hand->alpha, hand->image, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
