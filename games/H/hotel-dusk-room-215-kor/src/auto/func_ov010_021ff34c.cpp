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
extern Config data_ov010_02202a00;
void func_020bd5b8(Matrix *out);
void func_020bd5e4(Matrix *in, Matrix *out, s32 x, s32 y, s32 z);
void func_020bd86c(Matrix *a, Matrix *b, Matrix *out);
void func_ov010_02200b68(Self *self, s32 light, s32 count, void *model, Texture texture, s32 color, Matrix *view);
void func_ov010_021ff564(Self *self, Matrix *view);

void func_ov010_021ff34c(Self *self, Matrix *view) {
    Matrix world;

    func_020bd5b8(&world);
    func_020bd5e4(&world, &world, 0, -0x3000, 0);
    func_020bd86c(&world, view, &world);
    func_ov010_02200b68(self, 6, 11, self->unk_470, self->textures[6], data_ov010_02202a00.unk_10, view);
    func_ov010_021ff564(self, view);
}
}
