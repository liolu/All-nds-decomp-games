/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d2750();  /* extern */
s32 func_020d291c();     /* extern */
s32 func_020d2ad4();                        /* extern */
s32 func_020d31ac();                                /* extern */
s32 func_020d31d8();                         /* extern */

s32 func_020d2660(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r8;
    s32 var_r2;

    temp_r8 = (s32) ((arg2 + 0x7FF) & ~0x7FF) >> 0xB;
    temp_r0 = func_020d31d8(arg1);
    if (arg3 != 0) {
        var_r2 = func_020d2ad4(temp_r0, arg2) * 8;
    } else {
        var_r2 = func_020d291c(temp_r0, temp_r8, 0, func_020d31ac() >> 0xB, 0);
    }
    if (var_r2 < 0) {
        return 0;
    }
    func_020d2750(arg0, arg1, var_r2, temp_r8);
    return 1;
}
