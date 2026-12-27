#include "m2c.h"

s32 func_01ff9878();
s32 func_01ff987c();
s32 func_01ff9880();
s32 func_01ff98f8();
s32 func_020052b4();
s32 func_02005f48();
s32 func_02007944();
s32 func_02007a5c();
s32 func_0202627c();
s32 func_02026330();
s32 func_02026cd4();
s32 func_02026e0c();
s32 func_02026e68();
s32 func_02064c2c();
s32 func_02064da0();
s32 func_0208115c();
s32 func_02082f9c();
s32 func_020834fc();
s32 func_0208595c();
s32 func_ov035_021fcbec();
s32 func_ov035_021fd694();
s32 func_ov035_021fdc14();
s32 func_ov035_021fef3c();
s64 func_020c2e14(void);
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov035_021ff2b4[];
extern u8 data_ov035_021ff2d0[];
extern u8 data_ov035_021ff2ec[];
extern u8 data_ov035_021ff2f8[];
extern u8 data_ov035_021ff2fc[];
extern u8 data_ov035_021ff300[];
extern u8 data_ov035_021ff314[];
extern u8 data_ov035_021ff328[];
extern s32 data_ov035_021ff1a0[];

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

s32 func_ov035_021fcc30(u8 *arg0, s32 arg1) {
    s32 file[68];

    func_02005f48(data_020fd994, 0);
    func_02026cd4(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02026e0c(arg0 + 0xC, 0x3D);
            break;
        case 1:
            func_02026e0c(arg0 + 0xC, 0x3D);
            break;
    }
    func_02026e68(arg0 + 0xC, 2);
    func_ov035_021fcbec(arg0);
    SetPlanes(0, 0x18);
    func_0208115c(data_0210bc08, 0, 0);
    DisableWindows();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(arg0);
    func_02064da0(arg0);
    SetPlanes(0, 0x18);
    func_ov035_021fef3c(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov035_021ff2b4, data_ov035_021ff2d0);
    func_02082f9c(data_020fe578, 6, 0, data_ov035_021ff2ec, data_ov035_021ff2f8, file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov035_021ff1a0[M2C_FIELD(arg0, s16 *, 0x2A8)], data_ov035_021ff2fc, file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff9880(file, data_ov035_021ff300, data_ov035_021ff314);
    func_02082f9c(data_020fe578, 6, 2, data_ov035_021ff328, 0, file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0208595c(data_020fe578);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_020052b4(data_020fd878, 10);
    func_020052b4(data_020fd878, 9);
    func_ov035_021fd694(arg0);
    func_ov035_021fdc14(arg0);
    M2C_FIELD(arg0, s32 *, 0x19FB4) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0x19FB8) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x19FBC) = 0x269EC3;
    return 1;
}
