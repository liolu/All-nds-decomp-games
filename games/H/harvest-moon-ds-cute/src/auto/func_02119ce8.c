#include "m2c.h"

s32 func_020b1de0(M2C_UNK);                         /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
s32 func_020b2604(u8);                              /* extern */
M2C_UNK func_02119dd0(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0211bbb0(M2C_UNK *, s32, u16, M2C_UNK); /* extern */
M2C_UNK func_0212b544();                            /* extern */
M2C_UNK func_0212b58c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0212b5f8();                            /* extern */
M2C_UNK func_0212b63c();                            /* extern */
M2C_UNK func_0212b654(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0212b6b8();                            /* extern */
M2C_UNK func_0212cb88(s32, M2C_UNK);                /* extern */

void func_02119ce8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, u32 arg3, u8 arg4) {
    u8 sp0[128];
    s32 temp_r0;
    s32 var_r1;

    if (arg3 < 0x80U) {
        func_02119dd0(arg0, arg1, sp0, func_020b2604(arg4) + (arg3 << 5));
    } else {
        temp_r0 = func_020b1de0(0x20);
        func_02119dd0(arg0, arg1, sp0, temp_r0);
        func_0212cb88(temp_r0, 0x20);
        if (arg4 != 0) {
            func_0212b544();
            func_0212b58c(temp_r0, arg3 << 5, 0x20);
            func_0212b5f8();
        } else {
            func_0212b63c();
            func_0212b654(temp_r0, arg3 << 5, 0x20);
            func_0212b6b8();
        }
        func_020b1df8(temp_r0);
    }
    if (arg4 != 0) {
        var_r1 = 0x06400000;
    } else {
        var_r1 = 0x06600000;
    }
    func_0211bbb0(sp0, var_r1 + (arg2 << 7), (u16) arg3, 4);
}
