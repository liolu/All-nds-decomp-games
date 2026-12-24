/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202320c(s32, M2C_UNK);                    /* extern */
s32 func_020a6ea4(M2C_UNK);                         /* extern */

s32 func_020a91c8(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if ((arg2 & 8) && (arg4 & 8)) {
        temp_r0 = func_0202320c(arg1 << 5, arg0);
        if (temp_r0 > 0x28) {
            var_r5 = (temp_r0 - 0x28) * 0x14;
        } else if (temp_r0 < 0x19) {
            var_r5 = (0x19 - temp_r0) * 0x2D;
        }
        if (func_020a6ea4(arg3) >= 1) {
            var_r5 = (s32) (var_r5 + ((u32) (var_r5 >> 1) >> 0x1E)) >> 2;
        }
    }
    return var_r5;
}
