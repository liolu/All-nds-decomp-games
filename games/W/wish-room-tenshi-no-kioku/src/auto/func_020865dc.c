#include "m2c.h"

typedef struct {
    s32 side;
    u16 other;
    u8 pad_006[0xA];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u16 scale;
    u8 pad_026[0x22];
    void *unk_48;
    void *unk_4C;
    u8 pad_050[0x30];
    s32 unk_80;
    u8 unk_84;
    s32 unk_88;
    s32 unk_8C;
    f32 unk_90;
    f32 unk_94;
    s32 unk_98;
    u8 pad_09C[0x38];
    s32 unk_D4[4];
    u8 pad_0E4[0x42];
    s16 unk_126;
    u8 unk_128;
    s16 unk_12A;
    s16 unk_12C;
} Obj;

s32 func_02097358();
void func_0205266c();
void func_02088b18();
extern u8 data_02100ed4[];
extern u8 data_02101314[];
extern u8 data_02104738[];

void func_020865dc(Obj *self, s32 side, s32 arg2) {
    self->unk_48 = data_02100ed4;
    self->unk_4C = data_02101314;
    self->side   = func_02097358(data_02104738) != 0 ? 1 - side : side;
    self->other  = func_02097358(data_02104738) != 0 ? 1 - self->side : self->side;
    self->unk_98 = arg2;
    self->unk_10 = -1;
    self->unk_14 = -1;
    self->unk_18 = 0;
    self->unk_20 = 0;
    func_0205266c(&self->unk_80);
    self->unk_84    = 0;
    self->unk_8C    = 0;
    self->unk_88    = 0;
    self->unk_90    = 0.05f;
    self->unk_94    = 0.1f;
    self->scale     = 0x1000;
    self->unk_D4[0] = 0;
    self->unk_D4[1] = 0;
    self->unk_D4[2] = 0;
    self->unk_D4[3] = 0;
    self->unk_126   = -1;
    func_02088b18(self);
    self->unk_128 = 0;
    self->unk_12A = 0;
    self->unk_12C = 0;
}
