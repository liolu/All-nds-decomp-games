#include "m2c.h"

s32 func_020bf27c(M2C_UNK);                         /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
s32 func_020bfaa0(u8);                              /* extern */
M2C_UNK func_02125f94(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_021273e0(M2C_UNK *, s32, u16, M2C_UNK); /* extern */
M2C_UNK func_02137964();                            /* extern */
M2C_UNK func_021379ac(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02137a18();                            /* extern */
M2C_UNK func_02137a5c();                            /* extern */
M2C_UNK func_02137a74(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02137ad8();                            /* extern */
M2C_UNK func_02139098(s32, M2C_UNK);                /* extern */

void func_02125eac(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, u32 arg3, u8 arg4) {
    u8 sp0[128];
    s32 temp_r0;
    s32 var_r1;

    if (arg3 < 0x80U) {
        func_02125f94(arg0, arg1, sp0, func_020bfaa0(arg4) + (arg3 << 5));
    } else {
        temp_r0 = func_020bf27c(0x20);
        func_02125f94(arg0, arg1, sp0, temp_r0);
        func_02139098(temp_r0, 0x20);
        if (arg4 != 0) {
            func_02137964();
            func_021379ac(temp_r0, arg3 << 5, 0x20);
            func_02137a18();
        } else {
            func_02137a5c();
            func_02137a74(temp_r0, arg3 << 5, 0x20);
            func_02137ad8();
        }
        func_020bf294(temp_r0);
    }
    if (arg4 != 0) {
        var_r1 = 0x06400000;
    } else {
        var_r1 = 0x06600000;
    }
    func_021273e0(sp0, var_r1 + (arg2 << 7), (u16) arg3, 4);
}
