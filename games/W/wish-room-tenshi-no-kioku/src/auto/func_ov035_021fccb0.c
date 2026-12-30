#include "m2c.h"

s32 func_01ff9878();
s32 func_01ff987c();
s32 func_01ff9880();
s32 func_01ff98f8();
s32 func_0200529c();
s32 func_02005f30();
s32 func_0200792c();
s32 func_02007a44();
s32 func_0202635c();
s32 func_02026410();
s32 func_02026db4();
s32 func_02026eec();
s32 func_02026f48();
s32 func_020650e0();
s32 func_02065254();
s32 func_020815ac();
s32 func_020833ec();
s32 func_0208394c();
s32 func_02085dac();
s32 func_ov035_021fcc6c();
s32 func_ov035_021fd774();
s32 func_ov035_021fdd34();
s32 func_ov035_021ff05c();
s64 func_020c3100(void);
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov035_021ff3d4[];
extern u8 data_ov035_021ff3f0[];
extern u8 data_ov035_021ff40c[];
extern u8 data_ov035_021ff418[];
extern u8 data_ov035_021ff41c[];
extern u8 data_ov035_021ff420[];
extern u8 data_ov035_021ff434[];
extern u8 data_ov035_021ff448[];
extern s32 data_ov035_021ff2c0[];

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

s32 func_ov035_021fccb0(u8 *arg0, s32 arg1) {
    s32 file[68];

    func_02005f30(data_020fde94, 0);
    func_02026db4(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02026eec(arg0 + 0xC, 0x3D);
            break;
        case 1:
            func_02026eec(arg0 + 0xC, 0x3D);
            break;
    }
    func_02026f48(arg0 + 0xC, 2);
    func_ov035_021fcc6c(arg0);
    SetPlanes(0, 0x18);
    func_020815ac(data_0210bc88, 0, 0);
    DisableWindows();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(arg0);
    func_02065254(arg0);
    SetPlanes(0, 0x18);
    func_ov035_021ff05c(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov035_021ff3d4, data_ov035_021ff3f0);
    func_020833ec(data_020fea78, 6, 0, data_ov035_021ff40c, data_ov035_021ff418, file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov035_021ff2c0[M2C_FIELD(arg0, s16 *, 0x2A8)], data_ov035_021ff41c, file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff9880(file, data_ov035_021ff420, data_ov035_021ff434);
    func_020833ec(data_020fea78, 6, 2, data_ov035_021ff448, 0, file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02085dac(data_020fea78);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 10);
    func_0200529c(data_020fdd78, 9);
    func_ov035_021fd774(arg0);
    func_ov035_021fdd34(arg0);
    M2C_FIELD(arg0, s32 *, 0x19FB4) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0x19FB8) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x19FBC) = 0x269EC3;
    return 1;
}
