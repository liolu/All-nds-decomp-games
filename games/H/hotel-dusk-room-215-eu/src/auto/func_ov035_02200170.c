#include "m2c.h"

s32 func_01ff9878();
s32 func_01ff987c();
s32 func_01ff9880();
s32 func_01ff98f8();
s32 func_02005348();
s32 func_02005fdc();
s32 func_020079d8();
s32 func_02007af0();
s32 func_02027280();
s32 func_02027334();
s32 func_02027d70();
s32 func_02027ea8();
s32 func_02027f04();
s32 func_02065b1c();
s32 func_02065c90();
s32 func_02082970();
s32 func_020847b0();
s32 func_02084d10();
s32 func_02087170();
s32 func_ov035_0220012c();
s32 func_ov035_02200c3c();
s32 func_ov035_022011fc();
s32 func_ov035_02202524();
s64 func_020c4f40(void);
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov035_02202894[];
extern u8 data_ov035_022028b0[];
extern u8 data_ov035_022028cc[];
extern u8 data_ov035_022028d8[];
extern u8 data_ov035_022028dc[];
extern u8 data_ov035_022028e0[];
extern u8 data_ov035_022028f4[];
extern u8 data_ov035_02202908[];
extern s32 data_ov035_02202780[];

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

s32 func_ov035_02200170(u8 *arg0, s32 arg1) {
    s32 file[68];

    func_02005fdc(data_02100e74, 0);
    func_02027d70(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02027ea8(arg0 + 0xC, 0x3D);
            break;
        case 1:
            func_02027ea8(arg0 + 0xC, 0x3D);
            break;
    }
    func_02027f04(arg0 + 0xC, 2);
    func_ov035_0220012c(arg0);
    SetPlanes(0, 0x18);
    func_02082970(data_0210f110, 0, 0);
    DisableWindows();
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(arg0);
    func_02065c90(arg0);
    SetPlanes(0, 0x18);
    func_ov035_02202524(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov035_02202894, data_ov035_022028b0);
    func_020847b0(data_02101a58, 6, 0, data_ov035_022028cc, data_ov035_022028d8, file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov035_02202780[M2C_FIELD(arg0, s16 *, 0x2A8)], data_ov035_022028dc, file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff9880(file, data_ov035_022028e0, data_ov035_022028f4);
    func_020847b0(data_02101a58, 6, 2, data_ov035_02202908, 0, file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02087170(data_02101a58);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 10);
    func_02005348(data_02100d58, 9);
    func_ov035_02200c3c(arg0);
    func_ov035_022011fc(arg0);
    M2C_FIELD(arg0, s32 *, 0x19FB4) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0x19FB8) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x19FBC) = 0x269EC3;
    return 1;
}
