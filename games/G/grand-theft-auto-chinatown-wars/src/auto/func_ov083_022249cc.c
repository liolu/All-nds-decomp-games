/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_02221f7c();                    /* extern */
M2C_UNK func_ov083_02224a04();      /* extern */

void func_ov083_022249cc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0xD94) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD98) = arg2;
    var_r4                        = 0;
    var_r5                        = arg0 + 0x1C;
    do {
        if (func_ov083_02221f7c(var_r5) != 0) {
            func_ov083_02224a04(var_r5, arg1, arg2);
        }
        var_r4 += 1;
        var_r5 += 0x88;
    } while (var_r4 < 0xC);
}
