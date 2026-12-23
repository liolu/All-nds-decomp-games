/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02167c38();                                /* extern */
u32 func_02167c68();                                /* extern */

s32 func_02012e30(s32 arg0) {
    s32 var_r1;
    u32 var_r0;

    if (arg0 == 0) {
        var_r0 = func_02167c38();
    } else {
        var_r0 = func_02167c68();
    }
    if (var_r0 <= 0x4000U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    return 0x400 >> var_r1;
}
