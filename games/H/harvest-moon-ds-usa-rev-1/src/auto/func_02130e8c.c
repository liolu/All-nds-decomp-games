#include "m2c.h"

s32 func_020ca158(M2C_UNK);                         /* extern */
M2C_UNK func_020ca170(s32);                         /* extern */
s32 func_020ca97c(u8);                              /* extern */
M2C_UNK func_02130f74(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_021323c0(M2C_UNK *, s32, u16, M2C_UNK); /* extern */
M2C_UNK func_02141f8c();                            /* extern */
M2C_UNK func_02141fd4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02142040();                            /* extern */
M2C_UNK func_02142084();                            /* extern */
M2C_UNK func_0214209c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02142100();                            /* extern */
M2C_UNK func_021436e0(s32, M2C_UNK);                /* extern */

void func_02130e8c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, u32 arg3, u8 arg4) {
    u8 sp0[128];
    s32 temp_r0;
    s32 var_r1;

    if (arg3 < 0x80U) {
        func_02130f74(arg0, arg1, sp0, func_020ca97c(arg4) + (arg3 << 5));
    } else {
        temp_r0 = func_020ca158(0x20);
        func_02130f74(arg0, arg1, sp0, temp_r0);
        func_021436e0(temp_r0, 0x20);
        if (arg4 != 0) {
            func_02141f8c();
            func_02141fd4(temp_r0, arg3 << 5, 0x20);
            func_02142040();
        } else {
            func_02142084();
            func_0214209c(temp_r0, arg3 << 5, 0x20);
            func_02142100();
        }
        func_020ca170(temp_r0);
    }
    if (arg4 != 0) {
        var_r1 = 0x06400000;
    } else {
        var_r1 = 0x06600000;
    }
    func_021323c0(sp0, var_r1 + (arg2 << 7), (u16) arg3, 4);
}
