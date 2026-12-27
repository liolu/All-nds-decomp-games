/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0213256c();                          /* extern */
s32 func_ov001_02132d70();                       /* extern */
s32 func_ov001_02132f90();                       /* extern */

s32 func_ov001_02132924(s32 arg0) {
    s32 temp_r7;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    temp_r7 = func_ov001_02132d70(var_r4);
    if (func_ov001_02132f90(var_r4) != 0) {
        if (arg0 != 0) {
            if (M2C_FIELD((func_ov001_0213256c() + (temp_r7 * 4)), u16 *, 0x13E) != 0x1734) {
                return 0;
            }
            goto block_7;
        }
        if (M2C_FIELD((func_ov001_0213256c() + (temp_r7 * 4)), u16 *, 0x13C) != 0x1734) {
            return 0;
        }
        goto block_7;
    }
block_7:
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 1;
    }
    goto loop_1;
}
