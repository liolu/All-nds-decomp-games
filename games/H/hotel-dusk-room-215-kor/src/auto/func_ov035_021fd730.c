#include "m2c.h"

s32 func_01ff9878();
s32 func_01ff987c();
s32 func_01ff9880();
s32 func_01ff98f8();
s32 func_0200528c();
s32 func_02005f20();
s32 func_0200791c();
s32 func_02007a34();
s32 func_02026c24();
s32 func_02026cd8();
s32 func_0202774c();
s32 func_02027884();
s32 func_020278e0();
s32 func_020657f4();
s32 func_0200a5f8();
s32 func_02065968();
s32 func_02081e7c();
s32 func_02083cbc();
s32 func_0208421c();
s32 func_0208667c();
s32 func_ov035_021fd6ec();
s32 func_ov035_021fe200();
s32 func_ov035_021fe7c0();
s32 func_ov035_021ffae8();
s64 func_020c2cdc(void);
extern u8 data_ov035_021ffe64[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_ov035_021ffe34[];
extern u8 data_0210c074[];
extern u8 data_020fe0a0[];
extern u8 data_ov035_021ffdf0[];
extern u8 data_020fe9bc[];
extern u8 data_020fdcb8[];
extern u8 data_ov035_021ffe0c[];
extern u8 data_ov035_021ffe28[];
extern s32 data_ov035_021ffd40[];
extern u8 data_ov035_021ffe3c[];
extern u8 data_ov035_021ffe50[];
extern u8 data_ov035_021ffe38[];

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

s32 func_ov035_021fd730(u8 *arg0, s32 arg1) {
    s32 file[68];

    func_02005f20(data_020fddd4, 0);
    func_0202774c(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02027884(arg0 + 0xC, 0x3D);
            break;
        case 1:
            func_02027884(arg0 + 0xC, 0x3D);
            break;
    }
    func_020278e0(arg0 + 0xC, 2);
    func_ov035_021fd6ec(arg0);
    SetPlanes(0, 0x18);
    func_02081e7c(data_0210c074, 0, 0);
    DisableWindows();
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(arg0);
    func_02065968(arg0);
    func_0200a5f8(data_020fe0a0);
    SetPlanes(0, 0x18);
    func_ov035_021ffae8(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov035_021ffdf0, data_ov035_021ffe0c);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov035_021ffe28, data_ov035_021ffe34, file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov035_021ffd40[M2C_FIELD(arg0, s16 *, 0x2A8)], data_ov035_021ffe38, file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff9880(file, data_ov035_021ffe3c, data_ov035_021ffe50);
    func_02083cbc(data_020fe9bc, 6, 2, data_ov035_021ffe64, 0, file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0208667c(data_020fe9bc);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 10);
    func_0200528c(data_020fdcb8, 9);
    func_ov035_021fe200(arg0);
    func_ov035_021fe7c0(arg0);
    M2C_FIELD(arg0, s32 *, 0x19FB4) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0x19FB8) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x19FBC) = 0x269EC3;
    return 1;
}
