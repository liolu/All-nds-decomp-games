#include "m2c.h"

typedef struct {
    void *vtable;
    s16 state;
    s16 unk_6;
    s16 unk_8;
    s16 alphaA;
    s16 alphaB;
    u8 pad_0E[0xA];
    f32 scrollA;
    u8 camera[1];
} Scene;

void func_02089a44(void *);
void func_020bcb7c(s32 *);
void func_020bd084(s32 *, s32 *, s32, s32, s32);
void func_020bef0c(s32 *);
void func_020851a4();
void func_02084730();
extern u8 data_020fea78[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(void) {
    *(volatile u32 *) 0x04000448 = 1;
}

s32 func_020a82f0(Scene *self) {
    s32 matrix[16];

    func_02089a44(self->camera);
    func_020bcb7c(matrix);
    func_020bd084(matrix, matrix, 0, self->scrollA > 0.0f ? self->scrollA * 4096.0f + 0.5f : self->scrollA * 4096.0f - 0.5f,
                  0);
    PushMatrix();
    func_020bef0c(matrix);
    if (self->alphaA > 0) {
        switch (self->state) {
            case 1:
            case 2:
            case 3:
                func_020851a4(data_020fea78, 7, 1, 0, 0, 0x100, 0x100, 0, 0, 0x100, 0x100, 0xB33, self->alphaA, 1, 0x7FFF, 0,
                              -1);
                break;
            default:
                func_020851a4(data_020fea78, 8, 1, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xB33, self->alphaA, 1, 0x7FFF, 0,
                              -1);
                break;
        }
    }
    PopMatrix();
    if (self->alphaB > 0) {
        func_020851a4(data_020fea78, 7, 3, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x99A, self->alphaB, 3, 0x7FFF, 0, -1);
    }
    func_02084730(data_020fea78, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return 1;
}
