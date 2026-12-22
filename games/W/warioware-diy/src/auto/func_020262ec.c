/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002840();                             /* extern */
s32 func_02020e00();                                /* extern */

s32 *func_020262ec(s32 *arg0) {
    s32 var_r0;

    var_r0 = func_02002840(0x31FC);
    if (var_r0 != 0) {
        var_r0 = func_02020e00();
    }
    *arg0 = var_r0;
    return arg0;
}
