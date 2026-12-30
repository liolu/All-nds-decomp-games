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

void func_02015760();
void func_02015d00();
void func_0201600c();
void func_02016444();
void func_02016900();
void func_02085af4();
void func_02086568();
void func_0208ae08();
void func_020be934(Matrix *);
void func_020bee3c(Matrix *, Matrix *, s32, s32, s32);
void func_020c0cc4(Matrix *);
extern u8 data_02101a58[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

void func_02014d28(Self *self) {
    Matrix view;
    Matrix matrix;

    func_0208ae08(self->camera);
    func_020be934(&view);
    switch (self->mode) {
        case 0:
            break;
        case 1:
        case 2:
            switch (self->page) {
                case 0:
                    func_02015760(self, 1);
                    return;
                case 1:
                    func_0201600c(self, 1);
                    return;
                case 2:
                    func_02016444(self, 1);
                    return;
                case 4:
                    func_02016900(self, 1);
                    return;
                case 0x66:
                    func_02015d00(self, 1);
                    return;
                case 3:
                default:
                    break;
            }
            func_020be934(&matrix);
            func_020bee3c(&matrix, &matrix, 0,
                          (s32) (self->height > 0.0f ? 0.5f + 4096.0f * self->height : 4096.0f * self->height - 0.5f), 0);
            PushMatrix();
            func_020c0cc4(&matrix);
            if (self->topAlpha > 0) {
                func_02086568(data_02101a58, 6, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2B33, self->topAlpha, 0, 0x7FFF, 0,
                              -1);
            }
            PopMatrix(1);
            if (self->bottomAlpha > 0) {
                func_02086568(data_02101a58, 7, 2, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x299A, self->bottomAlpha, 2, 0x7FFF,
                              0, -1);
            }
            func_02085af4(data_02101a58, 1, 0, 0x2CCD, 0x1F, 0x1F, 0x7FFF, 0);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            break;
    }
}
