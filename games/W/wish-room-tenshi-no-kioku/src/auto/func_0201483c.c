#include "m2c.h"

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    u8 unk_00[0x2AC];
    s16 topAlpha;
    s16 bottomAlpha;
    u8 unk_2B0[0x10];
    f32 height;
    u8 unk_2C4[0x58];
    s16 mode;
    s16 page;
    u8 unk_320[8];
    u8 camera[4];
} Self;

void func_02015274();
void func_02015814();
void func_02015b20();
void func_02015f58();
void func_02016414();
void func_02084730();
void func_020851a4();
void func_02089a44();
void func_020bcb7c(Matrix *);
void func_020bd084(Matrix *, Matrix *, s32, s32, s32);
void func_020bef0c(Matrix *);
extern u8 data_020fea78[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

void func_0201483c(Self *self) {
    Matrix view;
    Matrix matrix;

    func_02089a44(self->camera);
    func_020bcb7c(&view);
    switch (self->mode) {
        case 0:
            break;
        case 1:
        case 2:
            switch (self->page) {
                case 0:
                    func_02015274(self, 1);
                    return;
                case 1:
                    func_02015b20(self, 1);
                    return;
                case 2:
                    func_02015f58(self, 1);
                    return;
                case 4:
                    func_02016414(self, 1);
                    return;
                case 0x66:
                    func_02015814(self, 1);
                    return;
                case 3:
                default:
                    break;
            }
            func_020bcb7c(&matrix);
            func_020bd084(&matrix, &matrix, 0,
                          (s32) (self->height > 0.0f ? 0.5f + 4096.0f * self->height : 4096.0f * self->height - 0.5f), 0);
            PushMatrix();
            func_020bef0c(&matrix);
            if (self->topAlpha > 0) {
                func_020851a4(data_020fea78, 6, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2B33, self->topAlpha, 0, 0x7FFF, 0,
                              -1);
            }
            PopMatrix(1);
            if (self->bottomAlpha > 0) {
                func_020851a4(data_020fea78, 7, 2, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x299A, self->bottomAlpha, 2, 0x7FFF,
                              0, -1);
            }
            func_02084730(data_020fea78, 1, 0, 0x2CCD, 0x1F, 0x1F, 0x7FFF, 0);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            break;
    }
}
