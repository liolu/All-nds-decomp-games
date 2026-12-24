/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02096714(M2C_UNK *, M2C_UNK, s32);     /* extern */
s32 func_0209678c();                                /* extern */
M2C_UNK func_020aa64c(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_020abb0c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020abb64(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020abbbc(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020abc14(M2C_UNK, s32, M2C_UNK);       /* extern */

s32 func_020aba60(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    u8 sp0[12];
    s32 temp_r0;
    s32 var_r6;

    temp_r0 = func_0209678c();
    var_r6  = 0;
    if (temp_r0 > 0) {
        do {
            func_02096714(sp0, arg0, var_r6);
            func_020aa64c(sp0, arg1, arg2);
            var_r6 += 1;
        } while (var_r6 < temp_r0);
    }
    if (arg2 != 0) {
        func_020abb0c(arg1, arg2, 7);
        func_020abb64(arg1, arg2, 2);
        func_020abbbc(arg1, arg2, 3);
        func_020abc14(arg1, arg2, 4);
    }
    return 1;
}
