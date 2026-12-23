/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

u8 func_02005228();                           /* extern */
M2C_UNK func_ov001_020f10c4();            /* extern */
M2C_UNK func_ov001_020f10f0();               /* extern */

void func_0201f48c(void *arg0, s32 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    u32 var_r6;

    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 4));
    var_r6 = 0;
    do {
        func_ov001_020f10f0(arg1, func_02005228(arg0 + 5 + var_r6));
        var_r6 += 1;
    } while (var_r6 < 3U);
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 9));
    sp14 = M2C_FIELD(arg0, s32 *, 0xC);
    func_ov001_020f10c4(arg1, &sp14);
    sp10 = M2C_FIELD(arg0, s32 *, 0x18);
    func_ov001_020f10c4(arg1, &sp10);
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 0xA));
    spC = M2C_FIELD(arg0, s32 *, 0x10);
    func_ov001_020f10c4(arg1, &spC);
    sp8 = M2C_FIELD(arg0, s32 *, 0x1C);
    func_ov001_020f10c4(arg1, &sp8);
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 0xB));
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 8));
    sp4 = M2C_FIELD(arg0, s32 *, 0x14);
    func_ov001_020f10c4(arg1, &sp4);
    sp0 = M2C_FIELD(arg0, s32 *, 0x20);
    func_ov001_020f10c4(arg1, &sp0);
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 0x24));
}
