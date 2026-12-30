#include "m2c.h"

struct Texture {
    s32 unk_00[11];
};

struct Matrix {
    s32 m[4][4];
};

struct Self {
    u8 pad_000[0x4E4];
    Texture textures[8];
};

extern "C" {
void func_ov010_021ff5dc(Self *self, s32 light, s32 count, Texture texture, Matrix *view);

void func_ov010_021ff564(Self *self, Matrix *view) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_ov010_021ff5dc(self, 6, 10, self->textures[i], view);
    }
}
}
