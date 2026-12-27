#include "m2c.h"

s32 func_0204804c();                         /* extern */
extern s32 data_02115210;

u8 func_ov002_02178ff0(void) {
    s32 temp_r4;
    u8 var_r5;

    var_r5  = 0;
    temp_r4 = data_02115210;
loop_1:
    if (func_0204804c(temp_r4, var_r5) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if ((u32) var_r5 >= 0x3AU) {
        return 0U;
    }
    goto loop_1;
}
