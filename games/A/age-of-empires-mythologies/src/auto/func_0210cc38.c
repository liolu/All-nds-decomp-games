/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0210cbe8();                                /* extern */

s32 func_0210cc38(void) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = func_0210cbe8();
    var_r1  = 0;
    if (temp_r0 >= 0x1CU) {
        var_r1 = 3;
    } else if (temp_r0 >= 0x16U) {
        var_r1 = 2;
    } else if (temp_r0 >= 0x10U) {
        var_r1 = 1;
    }
    return var_r1;
}
