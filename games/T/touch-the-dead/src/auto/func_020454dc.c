/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020572d8();                     /* extern */

s32 func_020454dc(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x128);
    if (var_r4 == 0) {
        return 1;
    }
    var_r5 = arg0 + 0x12C + (0x24 * var_r4);
loop_3:
    var_r5 -= 0x24;
    var_r4 -= 1;
    if (func_020572d8(var_r5, arg1) != 0) {
        return 1;
    }
    if (var_r4 == 0) {
        return 0;
    }
    goto loop_3;
}
