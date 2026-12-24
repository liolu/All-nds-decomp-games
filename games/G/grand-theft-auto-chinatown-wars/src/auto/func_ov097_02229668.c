/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1574();        /* extern */
s8 func_020a1590();             /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_020a3818();        /* extern */
extern M2C_UNK data_ov097_0222f35c;

void func_ov097_02229668(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    func_020a3818(sp10, &data_ov097_0222f35c);
    temp_r4 = (M2C_FIELD(arg0, s32 *, 0x60) - 1) * 0xC;
    func_020a2b90(sp8, M2C_FIELD(arg0, s32 *, 0x64) + temp_r4, sp10);
    func_020a1574(spC, sp8);
    func_020a2b90(sp0, M2C_FIELD(arg0, s32 *, 0x64) + temp_r4 + 4, sp14);
    func_020a1574(sp4, sp0);
    M2C_FIELD(arg0, s8 *, 0x320) = func_020a1590(spC, sp4);
}
