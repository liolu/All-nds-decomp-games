/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b2800();                             /* extern */
M2C_UNK func_020e4df4();                         /* extern */
M2C_UNK func_020e87cc();                         /* extern */

s32 func_020b273c(void *arg0, s32 arg1, u16 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r8;
    s32 var_r8_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        return arg1;
    }
    if (arg1 == 0) {
        return arg1;
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0) + (arg2 * 0x10));
    M2C_FIELD(arg0, u16 *, 8) = arg2;
    if (arg3 != 0) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
            var_r8 = 0;
            do {
                func_020e87cc(M2C_FIELD(arg0, s32 *, 0) + var_r8);
                var_r4 += 1;
                var_r8 += 0x10;
            } while (var_r4 < (s32) M2C_FIELD(arg0, u16 *, 8));
        }
    } else {
        var_r4_2 = 0;
        if ((s32) M2C_FIELD(arg0, u16 *, 8) > 0) {
            var_r8_2 = 0;
            do {
                func_020e4df4(M2C_FIELD(arg0, s32 *, 0) + var_r8_2);
                var_r4_2 += 1;
                var_r8_2 += 0x10;
            } while (var_r4_2 < (s32) M2C_FIELD(arg0, u16 *, 8));
        }
    }
    return arg1 + func_020b2800(arg2);
}
