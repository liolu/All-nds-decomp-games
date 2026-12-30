#include "m2c.h"

typedef struct {
    s8 unk_000[0x2B6];
    s16 unk_2B6;
    s32 unk_2B8;
    s8 unk_2BC[0x2A];
    s8 alpha[4];
} Obj;

void func_02084dd8(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020851a4(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02097358(void *);
extern u8 data_020fea78[];
extern u8 data_02104738[];

void func_02016414(Obj *self, s32 simple) {
    s32 i;

    if (simple != 0) {
        func_02084dd8(data_020fea78, 7, 0, -0x1000, -0x1000, 0x1000, 0x1000, 0x219A, 0x1F, 0, 0, 0x7FFF, 0);
        return;
    }
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        if (self->alpha[i] > 0) {
            if (func_02097358(data_02104738) != 0) {
                func_020851a4(data_020fea78, 6, i, -(self->unk_2B6 >> 3), 0, 0x100, 0x100, 0, 0, 0x100, 0x100,
                              2.1f - 0.1f * i > 0.0f ? 0.5f + 4096.0f * (2.1f - 0.1f * i) : 4096.0f * (2.1f - 0.1f * i) - 0.5f,
                              self->alpha[i], i, 0x7FFF, 0, -1);
            } else {
                func_02084dd8(data_020fea78, 6, i, self->unk_2B8 - 0x1000, -0x1000, self->unk_2B8 + 0x1AAA, 0x1000,
                              2.1f - 0.1f * i > 0.0f ? 0.5f + 4096.0f * (2.1f - 0.1f * i) : 4096.0f * (2.1f - 0.1f * i) - 0.5f,
                              self->alpha[i], 1, 0, 0x7FFF, 0);
            }
        }
    }
}
