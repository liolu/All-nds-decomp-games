/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004d3c();                  /* extern */
s32 func_02051284();                                /* extern */
extern M2C_UNK data_0206096e;
extern M2C_UNK data_02060973;
extern M2C_UNK data_02060977;
extern M2C_UNK data_0206097a;

s32 func_020507bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = arg2;
    temp_r0 = func_02051284();
    if (temp_r0 != 0) {
        if ((func_02004d3c(temp_r0, &data_0206096e) == 0) || (func_02004d3c(temp_r0, &data_02060973) == 0) ||
            (func_02004d3c(temp_r0, &data_02060977) == 0) || (func_02004d3c(temp_r0, &data_0206097a) == 0)) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
    }
    return var_r5;
}
