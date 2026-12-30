#include "m2c.h"

typedef struct {
    void *vtable;
    s16 state;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
    s16 unk_C;
    s16 alphaA;
    s16 alphaB;
    s16 alphaC;
    u8 pad_14[8];
    f32 scrollA;
    u8 pad_20[0x10];
    f32 y;
    f32 x;
    f32 scale;
    u8 camera[1];
} Scene;

void func_0208ae08(void *);
void func_020be934(s32 *);
void func_020be960(s32 *, s32, s32, s32);
void func_020bee3c(s32 *, s32 *, s32, s32, s32);
void func_020c0cc4(s32 *);
void func_02086568();
void func_02085af4();
extern u8 data_02101a58[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(void) {
    *(volatile u32 *) 0x04000448 = 1;
}

static inline void ScaleMatrix(s32 *matrix, s32 x, s32 y, s32 z) {
    func_020be960(matrix, x, y, z);
}

s32 func_020aafb8(Scene *self) {
    s32 matrix[16];

    func_0208ae08(self->camera);
    if (self->alphaC > 0) {
        s32 scale[16];
        func_020be934(scale);
        ScaleMatrix(scale, (s32) (self->scale > 0.0f ? self->scale * 4096.0f + 0.5f : self->scale * 4096.0f - 0.5f),
                    (s32) (self->scale > 0.0f ? self->scale * 4096.0f + 0.5f : self->scale * 4096.0f - 0.5f), 0x1000);
        func_020be934(matrix);
        func_020bee3c(matrix, matrix, self->x > 0.0f ? self->x * 4096.0f + 0.5f : self->x * 4096.0f - 0.5f,
                      self->y > 0.0f ? self->y * 4096.0f + 0.5f : self->y * 4096.0f - 0.5f, 0);
        PushMatrix();
        func_020c0cc4(matrix);
        func_020c0cc4(scale);
        if (self->alphaA > 0) {
            func_02086568(data_02101a58, 7, 4, 0x34, 0x60, 0x58, 0x40, 0, 0, 0x58, 0x40, 0x800, self->alphaC, 4, 0x7FFF, 0,
                          -1);
        }
        PopMatrix();
    }
    func_020be934(matrix);
    func_020bee3c(matrix, matrix, 0, self->scrollA > 0.0f ? self->scrollA * 4096.0f + 0.5f : self->scrollA * 4096.0f - 0.5f,
                  0);
    PushMatrix();
    func_020c0cc4(matrix);
    if (self->alphaA > 0) {
        func_02086568(data_02101a58, 8, 1, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xB33, self->alphaA, 1, 0x7FFF, 0, -1);
    }
    PopMatrix();
    if (self->alphaB > 0) {
        func_02086568(data_02101a58, 7, 3, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x99A, self->alphaB, 3, 0x7FFF, 0, -1);
    }
    func_02085af4(data_02101a58, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return 1;
}
