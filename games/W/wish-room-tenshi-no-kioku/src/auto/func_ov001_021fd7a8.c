#include "m2c.h"

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x29C];
    s16 mode;
    s16 step;
    s32 unk_2AC;
    s32 timer;
    s16 touchX;
    s16 touchY;
    s16 positions[4];
    u8 pulled[4];
    u8 pad_2C4[0xC03E];
    u8 unk_C302;
    u8 unk_C303;
    u8 unk_C304;
    u8 pad_C305[0x3FF];
    s16 delay;
    s16 sound;
} Scene;

s32 func_020259c0();
s32 func_02097358();
void func_020bcc10();
void func_020bef0c();
void func_ov001_021fded8(Scene *, s32, s32, f32, f32, f32, f32, Matrix *, s32, int, f32);
extern M2C_UNK data_02104738;
extern const s16 data_ov001_021fe780[];
extern const s16 data_ov001_021fe788[];
extern const s16 data_ov001_021fe790[];
extern const s16 data_ov001_021fe798[];

void func_ov001_021fd7a8(Scene *self) {
    Matrix mtx;
    int i;
    s32 j;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_020bcc10(&mtx, -0x1000, 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bef0c(&mtx);
    *(volatile u32 *) 0x04000448 = 1;
    if (self->unk_C302 != 0) {
        func_ov001_021fded8(self, 6, 1, 0.0f, 0.0f, 192.0f, 256.0f, &mtx, 0x1F, 0, 1.0f);
    } else {
        func_ov001_021fded8(self, 6, 0, 0.0f, 0.0f, 192.0f, 256.0f, &mtx, 0x1F, 0, 1.0f);
    }
    for (i = 0; i < 4; i++) {
        s32 margin;
        s32 width;

        for (j = 1; j < 0x1F; j++) {
            if (self->positions[i] - j > 0 && data_ov001_021fe788[i] + self->positions[i] - j < 0xC0) {
                func_ov001_021fded8(self, 6, 1, (f32) (data_ov001_021fe788[i] + self->positions[i] - j),
                                    (f32) data_ov001_021fe798[i], 1.0f, (f32) data_ov001_021fe790[i], &mtx, j, i + 3, 0.5f);
            }
        }
        margin = 0x1E;
        if (func_02097358(&data_02104738)) {
            if ((self->positions[i] - 0x28) % 6 == 0) {
                margin = 0x19;
            }
        }
        width = func_020259c0(self->unk_C, self->positions[i] - margin, 0, data_ov001_021fe780[i]);
        func_ov001_021fded8(self, 6, 1, (f32) data_ov001_021fe788[i], (f32) data_ov001_021fe798[i], (f32) width,
                            (f32) data_ov001_021fe790[i], &mtx, 0x1E, 3, 0.5f);
    }
}
