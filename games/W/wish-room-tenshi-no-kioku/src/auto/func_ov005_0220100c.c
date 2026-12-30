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

f64 func_020d5bd0(f64);
f64 func_020d6228(f64);

void func_ov005_0220100c(Obj *self) {
    self->unk_4D0 = (s32) ((f32) func_020d6228(self->angle) > 0.0f ? (f32) func_020d6228(self->angle) * 4096.0f + 0.5f
                                                                   : (f32) func_020d6228(self->angle) * 4096.0f - 0.5f);
    self->unk_4D4 = 0;
    self->unk_4D8 = -(s32) ((f32) func_020d5bd0(self->angle) > 0.0f ? (f32) func_020d5bd0(self->angle) * 4096.0f + 0.5f
                                                                    : (f32) func_020d5bd0(self->angle) * 4096.0f - 0.5f);
    self->unk_305 = 0;
    self->unk_306 = 0;
    self->unk_307 = 0;
    self->unk_2AA = 4;
}
