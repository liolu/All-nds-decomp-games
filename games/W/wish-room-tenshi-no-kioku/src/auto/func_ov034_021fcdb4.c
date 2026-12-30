#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02005f30();
void func_0200792c();
void func_02007a44();
void func_0202635c();
void func_02026410();
void func_02026db4();
void func_02026eec();
void func_02026f48();
void func_020650e0();
void func_02065254();
void func_020833ec();
void func_0208394c();
void func_02085dac();
void func_0208b5ac();
void func_0209b268();
void func_ov034_021fcd64();
void func_ov034_021fdbd4();
void func_ov034_022005b8();
void func_ov034_02201134();
s32 func_02027dd4();
s32 func_02098bf4();
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0211020c[];
extern u8 data_ov034_02205c00[];
extern u8 data_ov034_02205c20[];
extern u8 data_ov034_02205c40[];
extern u8 data_ov034_02205c50[];
extern u8 data_ov034_02205c64[];
extern u8 data_ov034_02205c78[];
extern u8 data_ov034_02205c84[];

static inline void SetPlanes(s32 a, s32 b) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (a << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (b << 8);
}

static inline void DisableWindows(void) {
    *(volatile u32 *) 0x04000000 = *(volatile u32 *) 0x04000000 & ~0xE000;
    *(volatile u32 *) 0x04001000 = *(volatile u32 *) 0x04001000 & ~0xE000;
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov034_021fcdb4(u8 *arg0, s32 arg1) {
    s32 file[68];
    s32 file2[68];

    func_02005f30(data_020fde94, 0);
    func_02026db4(arg0 + 0xC, arg1);
    func_02026eec(arg0 + 0xC, 0x39);
    func_02026f48(arg0 + 0xC, 3);
    func_ov034_021fcd64(arg0);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    DisableWindows();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(arg0);
    func_02065254(arg0);
    SetPlanes(0, 0x18);
    func_ov034_02201134(arg0);
    func_ov034_021fdbd4(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205c00, data_ov034_02205c20);
    func_0208b5ac(arg0 + 0xbc8, data_ov034_02205c40, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02085dac(data_020fea78);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_0209b268(arg0 + 0xc10, 0, 0, 1);
    M2C_FIELD(arg0, f32 *, 0xc18) = 0.5f;
    func_ov034_022005b8(arg0);
    M2C_FIELD(arg0, s16 *, 0x2b4) = 1;
    func_01ff9878(file2);
    func_01ff9880(file2, data_ov034_02205c50, data_ov034_02205c64);
    func_020833ec(data_020fea78, 1, 0x2B, data_ov034_02205c78, data_ov034_02205c84, file2);
    func_0208394c(data_020fea78, 1, 0x2B, -1, -1);
    func_01ff98f8(file2);
    func_01ff987c(file2);
    M2C_FIELD(arg0, s16 *, 0x2ba) = func_02027dd4(arg0 + 0xC) % 10;
    if (func_02098bf4(data_0211020c) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) += 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) < 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 9;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) >= 10) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 0;
    }
    return 1;
}
