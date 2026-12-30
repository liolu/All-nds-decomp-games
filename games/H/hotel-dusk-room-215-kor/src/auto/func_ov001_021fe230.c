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

s32 func_02026288();
s32 func_02098c64();
void func_020bd848();
void func_020bfd98();
void func_ov001_021fe960(Scene *, s32, s32, f32, f32, f32, f32, Matrix *, s32, int, f32);
extern M2C_UNK data_02104afc;
extern const s16 data_ov001_021ff204[];
extern const s16 data_ov001_021ff20c[];
extern const s16 data_ov001_021ff214[];
extern const s16 data_ov001_021ff21c[];

void func_ov001_021fe230(Scene *self) {
    Matrix mtx;
    int i;
    s32 j;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_020bd848(&mtx, -0x1000, 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bfd98(&mtx);
    *(volatile u32 *) 0x04000448 = 1;
    if (self->unk_C302 != 0) {
        func_ov001_021fe960(self, 6, 1, 0.0f, 0.0f, 192.0f, 256.0f, &mtx, 0x1F, 0, 1.0f);
    } else {
        func_ov001_021fe960(self, 6, 0, 0.0f, 0.0f, 192.0f, 256.0f, &mtx, 0x1F, 0, 1.0f);
    }
    for (i = 0; i < 4; i++) {
        s32 margin;
        s32 width;

        for (j = 1; j < 0x1F; j++) {
            if (self->positions[i] - j > 0 && data_ov001_021ff20c[i] + self->positions[i] - j < 0xC0) {
                func_ov001_021fe960(self, 6, 1, (f32) (data_ov001_021ff20c[i] + self->positions[i] - j),
                                    (f32) data_ov001_021ff21c[i], 1.0f, (f32) data_ov001_021ff214[i], &mtx, j, i + 3, 0.5f);
            }
        }
        margin = 0x1E;
        if (func_02098c64(&data_02104afc)) {
            if ((self->positions[i] - 0x28) % 6 == 0) {
                margin = 0x19;
            }
        }
        width = func_02026288(self->unk_C, self->positions[i] - margin, 0, data_ov001_021ff204[i]);
        func_ov001_021fe960(self, 6, 1, (f32) data_ov001_021ff20c[i], (f32) data_ov001_021ff21c[i], (f32) width,
                            (f32) data_ov001_021ff214[i], &mtx, 0x1E, 3, 0.5f);
    }
}
