#include "m2c.h"

s32 func_02035c5c();                         /* extern */
s32 func_0205ecf8();                         /* extern */
M2C_UNK func_0205fce0();            /* extern */

void func_02061434(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4  = 0;
    var_r5  = 0;
    temp_r0 = func_02035c5c(0);
    if ((temp_r0 != 6) && (temp_r0 != 7)) {

    } else {
        var_r4 = 1;
    }
    if (func_0205ecf8(arg0) != 0) {
        var_r5 = 1;
    }
    if ((var_r4 != 0) && (var_r5 != 0)) {
        func_0205fce0(arg0, 7);
    }
}
