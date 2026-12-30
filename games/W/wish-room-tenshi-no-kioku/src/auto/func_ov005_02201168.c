#include "m2c.h"

typedef struct {
    u8 pad_000[0x2AA];
    s16 unk_2AA;
    u8 pad_2AC[0x305 - 0x2AC];
    u8 unk_305;
    u8 unk_306;
    u8 unk_307;
    u8 pad_308[0x4A4 - 0x308];
    s32 unk_4A4;
    s32 unk_4A8;
    s32 unk_4AC;
    u8 pad_4B0[0x10];
    f32 angle;
    u8 pad_4C4[0xC];
    s32 unk_4D0;
    s32 unk_4D4;
    s32 unk_4D8;
    u8 pad_4DC[0x10];
    f32 unk_4EC;
} Obj;

extern u8 data_020fe160[];
void func_0200a048(void *, s32, s32);

void func_ov005_02201168(Obj *self) {
    f32 x    = (f32) self->unk_4A4 / 4096.0f;
    f32 dist = (x - 0.2f) * (x - 0.2f);
    f32 z    = (f32) (s32) (((s64) self->unk_4AC * self->unk_4AC + 0x800) >> 12) / 4096.0f;

    if (dist < 0.1f && z == 0.0f) {
        self->unk_4D0 = 0;
        self->unk_4D8 = -0x1000;
        self->unk_4EC = 0.15707964f;
        self->unk_305 = 0;
        func_0200a048(data_020fe160, 0, 0x1E);
        self->unk_2AA = 2;
    }
}
