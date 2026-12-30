#include "m2c.h"

typedef struct {
    u8 unk_0000[0xC];
    u8 unk_000C[0x29E];
    s16 unk_02AA;
    s16 unk_02AC;
    s16 unk_02AE;
    s16 unk_02B0;
    s16 unk_02B2;
    u8 unk_02B4[0x3D];
    u8 unk_02F1;
    u8 unk_02F2[0x192A];
    s32 unk_1C1C;
    s32 unk_1C20;
    u8 unk_1C24[0x2C];
    s32 unk_1C50;
    u8 unk_1C54[0x18200];
    s16 unk_19E54;
} Obj;

s32 func_020099b4(void *);
s32 func_020099f4(void *);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
void func_0200a6b0(void *);
s32 func_02009870(void *);
s32 func_ov035_02200e7c(Obj *, s32, s32);
s32 func_020ba2c0(s32, s32);
void func_0200a0f4(void *, s32, s32);
s32 func_ov035_0220117c(Obj *);
void func_02082b04(void *, s32, s32, s32, s32, s32, s32);
void func_02065cb4(Obj *);
s32 func_02082d64(void *, s32);
void func_020c5a94(s32, void *, u32);
void func_ov035_02202650(Obj *);
void func_02027c34(void *, s32);
void func_02027f04(void *, s32);
void func_02027530(void *, s32);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_0210f110[];

s32 func_ov035_02200794(Obj *self) {
    s16 x    = func_020099b4(data_02100d3a);
    s16 y    = func_020099f4(data_02100d3a);
    f32 posX = func_02026840(self->unk_000C, x);
    f32 posY = func_02026864(self->unk_000C, y);
    int i;

    switch (self->unk_02AC) {
        case 0:
            self->unk_02AC = 1;
            func_0200a6b0(data_02101140);
            break;
        case 1:
            if (self->unk_02F1 == 0) {
                if (func_02009870(data_02100d3a) != 0) {
                    self->unk_02F1 = 1;
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                for (i = 1; i < 20; i++) {
                    f32 t = (f32) i / 20.0f;
                    f32 u = 1.0f - t;
                    func_ov035_02200e7c(self, (s32) ((f32) self->unk_02B0 * t + (f32) x * u),
                                        (s32) ((f32) self->unk_02B2 * t + (f32) y * u));
                }
                if (func_ov035_02200e7c(self, x, y) != 0 && func_020ba2c0(0x32, 0) == 0) {
                    func_0200a0f4(data_02101140, 0, 0x32);
                }
                self->unk_1C1C  = (s32) ((posX - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posX - 0.16666667f)
                                                                     : 4096.0f * (posX - 0.16666667f) - 0.5f);
                self->unk_1C20  = (s32) ((posY - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posY - 0.16666667f)
                                                                     : 4096.0f * (posY - 0.16666667f) - 0.5f);
                self->unk_19E54 = 1;
                if (func_ov035_0220117c(self) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                    self->unk_02F1 = 0;
                    self->unk_1C50 = 0;
                }
            } else {
                self->unk_02F1 = 0;
                self->unk_1C50 = 0;
                if (func_ov035_0220117c(self) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                }
            }
            break;
        case 2:
            self->unk_02AE++;
            if (self->unk_02AE > 0) {
                self->unk_02AE = 0;
                func_02065cb4(self);
                self->unk_02AC = 3;
            }
            break;
        case 3:
            self->unk_02AE++;
            if (self->unk_02AE > 0x78) {
                self->unk_02AE = 0;
                self->unk_02AC = 0;
                self->unk_02AA = 3;
            }
            break;
        case 4:
        case 5:
            break;
        case 6:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_020c5a94(0, self->unk_1C54, 0xC000);
                self->unk_19E54 = 1;
                func_ov035_02202650(self);
                self->unk_02AE = 0;
                func_02027c34(self->unk_000C, 0x3C);
                func_02027f04(self->unk_000C, 0);
                func_02027530(self->unk_000C, -1);
                self->unk_02AC = 2;
            }
            break;
    }
    self->unk_02B0 = x;
    self->unk_02B2 = y;
    return 0;
}
