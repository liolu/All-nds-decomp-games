/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c02c();                             /* extern */
extern M2C_UNK data_ov001_02178554;

s32 func_ov001_020d9c58(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 0;
loop_1:
    temp_r5_2 = M2C_FIELD(&data_ov001_02178554, u16 *, 0x3A) + var_r6;
    if (func_0200c02c(temp_r5_2 + 0x10) == 0) {
        return temp_r5_2 + 0x10;
    }
    var_r6 += 1;
    if (var_r6 >= 4) {
        if (func_0200c02c(M2C_FIELD(&data_ov001_02178554, u16 *, 0x3A) + 3) == 0) {
            return 0;
        }
        var_r6_2 = 4;
    loop_7:
        temp_r5 = M2C_FIELD(&data_ov001_02178554, u16 *, 0x3A) + var_r6_2;
        if (func_0200c02c(temp_r5 + 0x10) == 0) {
            return temp_r5 + 0x10;
        }
        var_r6_2 += 1;
        if (var_r6_2 >= 6) {
            return 0;
        }
        goto loop_7;
    }
    goto loop_1;
}
