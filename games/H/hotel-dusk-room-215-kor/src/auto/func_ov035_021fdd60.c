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

s32 func_020098f8(void *);
s32 func_02009938(void *);
f32 func_020261e4(void *, s16);
f32 func_02026208(void *, s16);
void func_0200a604(void *);
s32 func_020097b4(void *);
s32 func_ov035_021fe440(Obj *, s32, s32);
s32 func_020b928c(s32, s32);
void func_0200a038(void *, s32, s32);
s32 func_ov035_021fe740(Obj *);
void func_02082010(void *, s32, s32, s32, s32, s32, s32);
void func_0206598c(Obj *);
s32 func_02082270(void *, s32);
void func_020c36f4(s32, void *, u32);
void func_ov035_021ffc14(Obj *);
void func_02027610(void *, s32);
void func_020278e0(void *, s32);
void func_02026ed4(void *, s32);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];

s32 func_ov035_021fdd60(Obj *self) {
    s16 x    = func_020098f8(data_020fdc9a);
    s16 y    = func_02009938(data_020fdc9a);
    f32 posX = func_020261e4(self->unk_000C, x);
    f32 posY = func_02026208(self->unk_000C, y);
    int i;

    switch (self->unk_02AC) {
        case 0:
            self->unk_02AC = 1;
            break;
        case 1:
            if (self->unk_02F1 == 0) {
                if (func_020097b4(data_020fdc9a) != 0) {
                    self->unk_02F1 = 1;
                }
            } else if (func_020097b4(data_020fdc9a) != 0) {
                for (i = 1; i < 20; i++) {
                    f32 t = (f32) i / 20.0f;
                    f32 u = 1.0f - t;
                    func_ov035_021fe440(self, (s32) ((f32) self->unk_02B0 * t + (f32) x * u),
                                        (s32) ((f32) self->unk_02B2 * t + (f32) y * u));
                }
                if (func_ov035_021fe440(self, x, y) != 0 && func_020b928c(0x32, 0) == 0) {
                    func_0200a038(data_020fe0a0, 0, 0x32);
                }
                self->unk_1C1C  = (s32) ((posX - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posX - 0.16666667f)
                                                                     : 4096.0f * (posX - 0.16666667f) - 0.5f);
                self->unk_1C20  = (s32) ((posY - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posY - 0.16666667f)
                                                                     : 4096.0f * (posY - 0.16666667f) - 0.5f);
                self->unk_19E54 = 1;
                if (func_ov035_021fe740(self) != 0) {
                    func_02082010(data_0210c074, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                    self->unk_02F1 = 0;
                    self->unk_1C50 = 0;
                }
            } else {
                self->unk_02F1 = 0;
                self->unk_1C50 = 0;
                if (func_ov035_021fe740(self) != 0) {
                    func_02082010(data_0210c074, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                }
            }
            break;
        case 2:
            self->unk_02AE++;
            if (self->unk_02AE > 0) {
                self->unk_02AE = 0;
                func_0206598c(self);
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
            if (func_02082270(data_0210c074, 0) != 0) {
                func_020c36f4(0, self->unk_1C54, 0xC000);
                self->unk_19E54 = 1;
                func_ov035_021ffc14(self);
                self->unk_02AE = 0;
                func_02027610(self->unk_000C, 0x3C);
                func_020278e0(self->unk_000C, 0);
                func_02026ed4(self->unk_000C, -1);
                self->unk_02AC = 2;
            }
            break;
    }
    self->unk_02B0 = x;
    self->unk_02B2 = y;
    return 0;
}
