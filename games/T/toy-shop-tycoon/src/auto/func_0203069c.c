/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0205a124();
void func_020265c4();
void func_0201aeb0();
s32 func_02030550();
M2C_UNK func_02011740();   /* extern */
extern M2C_UNK data_0207d8bc;
extern M2C_UNK data_0207d8e8;
extern s32 data_020860b8;
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_0202d85c;

s32 func_0203069c(s32 arg0) {
    s32 sp4[8];
    s32 var_r7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207d8bc;
    func_0205a124(arg0 + 0x20, arg0);
    func_020265c4(arg0 + 0x218);
    func_0201aeb0(arg0 + 0x2D0, 0x10, 0xC, &func_0202d85c, &func_0201e7ac);
    func_020265c4(arg0 + 0x568);
    func_020265c4(arg0 + 0x5D4);
    func_020265c4(arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    var_r7                        = 1;
    M2C_FIELD(arg0, s8 *, 0x554)  = 1;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    M2C_FIELD(arg0, s32 *, 0x288) = 7;
    M2C_FIELD(arg0, s8 *, 0x28C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x514) = 1;
    M2C_FIELD(arg0, s32 *, 0x39C) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x3A0) = 0x6A;
    M2C_FIELD(arg0, s32 *, 0x3A4) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x45C) = 0xB6;
    M2C_FIELD(arg0, s32 *, 0x460) = 0x2D;
    M2C_FIELD(arg0, s32 *, 0x464) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x518) = 1;
    M2C_FIELD(arg0, s32 *, 0x3A8) = 8;
    M2C_FIELD(arg0, s32 *, 0x3AC) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x3B0) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x468) = 0xF1;
    M2C_FIELD(arg0, s32 *, 0x46C) = 0x33;
    M2C_FIELD(arg0, s32 *, 0x470) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x51C) = 1;
    M2C_FIELD(arg0, s32 *, 0x3B4) = 0x11;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0x55;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x474) = 0xDE;
    M2C_FIELD(arg0, s32 *, 0x478) = 0x42;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0x2E;
    M2C_FIELD(arg0, s32 *, 0x3C4) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x3C8) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x480) = 0xA5;
    M2C_FIELD(arg0, s32 *, 0x484) = 0x36;
    M2C_FIELD(arg0, s32 *, 0x488) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 1;
    M2C_FIELD(arg0, s32 *, 0x298) = 2;
    M2C_FIELD(arg0, s32 *, 0x29C) = 3;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 2;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 4;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 4;
    while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x288)) {
        func_02011740(sp4, &data_0207d8e8, var_r7);
        func_02030550(data_020860b8, sp4, (var_r7 * 0xC) + (arg0 + 0x2D0));
        var_r7 += 1;
    }
    return arg0;
}
