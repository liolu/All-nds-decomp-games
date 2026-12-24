/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201318c();
s32 func_020124d0();
s32 func_020132c4();
s32 func_0201285c(); /* extern */

s32 func_02011824(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0;
    s32 temp_r6;

    temp_r3 = arg1 * 0x68;
    temp_r1 = arg0 + 0x1D4;
    temp_r0 = *(u8 *) ((s8 *) temp_r1 + temp_r3);
    temp_r6 = temp_r1 + temp_r3;
    var_r7  = 0;
    if (temp_r0 == 2) {
        if (func_0201318c(temp_r0, temp_r1) == 0) {
            var_r8 = 0xFFFF;
        } else {
            var_r8 = 1;
        }
        if (M2C_FIELD(temp_r6, u8 *, 1) == 6) {
            temp_r0_2 = func_020124d0(M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x14));
            if (temp_r0_2 != 0) {
                var_r7 = func_0201285c(arg2, var_r8, M2C_FIELD(temp_r6, u8 *, 2), M2C_FIELD(temp_r6, s32 *, 0x10),
                                       M2C_FIELD(temp_r6, s32 *, 0x14), temp_r0_2, func_020132c4());
                M2C_FIELD(temp_r6, s8 *, 0) = 1;
            }
        }
    }
    return var_r7;
}
