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

s32 func_02009908(void *);
s32 func_02009948(void *);
f32 func_0202591c(void *, s16);
f32 func_02025940(void *, s16);
void func_0200a604(void *);
s32 func_020097c4(void *);
s32 func_ov035_021fd9b4(Obj *, s32, s32);
s32 func_020b8508(s32, s32);
void func_0200a048(void *, s32, s32);
s32 func_ov035_021fdcb4(Obj *);
void func_02081740(void *, s32, s32, s32, s32, s32, s32);
void func_02065278(Obj *);
s32 func_020819a0(void *, s32);
void func_020c3bd8(s32, void *, u32);
void func_ov035_021ff188(Obj *);
void func_02026c78(void *, s32);
void func_02026f48(void *, s32);
void func_020265b8(void *, s32);
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_0210bc88[];

s32 func_ov035_021fd2cc(Obj *self) {
    s16 x    = func_02009908(data_020fdd5a);
    s16 y    = func_02009948(data_020fdd5a);
    f32 posX = func_0202591c(self->unk_000C, x);
    f32 posY = func_02025940(self->unk_000C, y);
    int i;

    switch (self->unk_02AC) {
        case 0:
            self->unk_02AC = 1;
            func_0200a604(data_020fe160);
            break;
        case 1:
            if (self->unk_02F1 == 0) {
                if (func_020097c4(data_020fdd5a) != 0) {
                    self->unk_02F1 = 1;
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                for (i = 1; i < 20; i++) {
                    f32 t = (f32) i / 20.0f;
                    f32 u = 1.0f - t;
                    func_ov035_021fd9b4(self, (s32) ((f32) self->unk_02B0 * t + (f32) x * u),
                                        (s32) ((f32) self->unk_02B2 * t + (f32) y * u));
                }
                if (func_ov035_021fd9b4(self, x, y) != 0 && func_020b8508(0x32, 0) == 0) {
                    func_0200a048(data_020fe160, 0, 0x32);
                }
                self->unk_1C1C  = (s32) ((posX - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posX - 0.16666667f)
                                                                     : 4096.0f * (posX - 0.16666667f) - 0.5f);
                self->unk_1C20  = (s32) ((posY - 0.16666667f) > 0.0f ? 0.5f + 4096.0f * (posY - 0.16666667f)
                                                                     : 4096.0f * (posY - 0.16666667f) - 0.5f);
                self->unk_19E54 = 1;
                if (func_ov035_021fdcb4(self) != 0) {
                    func_02081740(data_0210bc88, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                    self->unk_02F1 = 0;
                    self->unk_1C50 = 0;
                }
            } else {
                self->unk_02F1 = 0;
                self->unk_1C50 = 0;
                if (func_ov035_021fdcb4(self) != 0) {
                    func_02081740(data_0210bc88, 0, 0x3F, 1, 0, 5, 0);
                    self->unk_02AC = 6;
                }
            }
            break;
        case 2:
            self->unk_02AE++;
            if (self->unk_02AE > 0) {
                self->unk_02AE = 0;
                func_02065278(self);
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
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_020c3bd8(0, self->unk_1C54, 0xC000);
                self->unk_19E54 = 1;
                func_ov035_021ff188(self);
                self->unk_02AE = 0;
                func_02026c78(self->unk_000C, 0x3C);
                func_02026f48(self->unk_000C, 0);
                func_020265b8(self->unk_000C, -1);
                self->unk_02AC = 2;
            }
            break;
    }
    self->unk_02B0 = x;
    self->unk_02B2 = y;
    return 0;
}
