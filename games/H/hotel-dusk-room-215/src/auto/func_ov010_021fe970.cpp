#include "m2c.h"

struct Texture {
    s32 unk_00[11];
};

struct Matrix {
    s32 m[4][4];
};

struct Self {
    u8 pad_000[0x470];
    u8 unk_470[0x74];
    Texture textures[8];
};

struct Config {
    s32 unk_00[4];
    s32 unk_10;
};

extern "C" {
extern Config data_ov010_02202040;
void func_020bc890(Matrix *out);
void func_020bcd98(Matrix *in, Matrix *out, s32 x, s32 y, s32 z);
void func_020bc948(Matrix *a, Matrix *b, Matrix *out);
void func_ov010_0220018c(Self *self, s32 light, s32 count, void *model, Texture texture, s32 color, Matrix *view);
void func_ov010_021feb88(Self *self, Matrix *view);

void func_ov010_021fe970(Self *self, Matrix *view) {
    Matrix world;

    func_020bc890(&world);
    func_020bcd98(&world, &world, 0, -0x3000, 0);
    func_020bc948(&world, view, &world);
    func_ov010_0220018c(self, 6, 11, self->unk_470, self->textures[6], data_ov010_02202040.unk_10, view);
    func_ov010_021feb88(self, view);
}
}
