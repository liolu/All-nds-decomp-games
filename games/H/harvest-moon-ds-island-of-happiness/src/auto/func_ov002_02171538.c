#include "m2c.h"

s32 func_ov002_021721f4();                       /* extern */
s32 func_ov002_02184210();                       /* extern */

s32 func_ov002_02171538(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    if ((func_ov002_021721f4(M2C_FIELD(arg0, s32 *, 4) + var_r5) == 1) &&
        (arg1 == func_ov002_02184210(M2C_FIELD(arg0, s32 *, 4) + var_r5))) {
        return 1;
    }
    var_r4 += 1;
    var_r5 += 0x54;
    if (var_r4 >= 6) {
        return 0;
    }
    goto loop_1;
}
