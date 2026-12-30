#include "m2c.h"

typedef struct {
    void *vtable;
    s16 state;
    s16 alphaA;
    s16 alphaB;
    u8 pad_0A[6];
    f32 scrollA;
    f32 scrollB;
    f32 unk_18;
    u8 camera[1];
} Scene;

void func_0208ae08(void *);
void func_020be934(s32 *);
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

s32 func_020a9b88(Scene *self) {
    s32 matrix[16];

    func_0208ae08(self->camera);
    func_020be934(matrix);
    func_020bee3c(matrix, matrix, 0, self->scrollA > 0.0f ? self->scrollA * 4096.0f + 0.5f : self->scrollA * 4096.0f - 0.5f,
                  0);
    PushMatrix();
    func_020c0cc4(matrix);
    if (self->alphaA > 0) {
        switch (self->state) {
            case 1:
            case 2:
            case 3:
                func_02086568(data_02101a58, 6, 0, 0, 0, 0x100, 0x100, 0, 0, 0x100, 0x100, 0xB33, self->alphaA, 0, 0x7FFF, 0,
                              -1);
                break;
            default:
                func_02086568(data_02101a58, 8, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xB33, self->alphaA, 0, 0x7FFF, 0,
                              -1);
                break;
        }
    }
    PopMatrix();
    func_020be934(matrix);
    func_020bee3c(matrix, matrix, 0, self->scrollB > 0.0f ? self->scrollB * 4096.0f + 0.5f : self->scrollB * 4096.0f - 0.5f,
                  0);
    PushMatrix();
    func_020c0cc4(matrix);
    if (self->alphaB > 0) {
        func_02086568(data_02101a58, 7, 2, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x99A, self->alphaB, 2, 0x7FFF, 0, -1);
    }
    PopMatrix();
    func_02085af4(data_02101a58, 6, 4, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return 1;
}
