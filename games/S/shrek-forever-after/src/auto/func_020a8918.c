/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202c298();                        /* extern */
s32 func_020dbb10();  /* extern */
extern M2C_UNK data_0210ca4c;
extern M2C_UNK data_0210cfb0;

void func_020a8918(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = func_0202c298(arg1, arg2);
    if (var_r0 != 0) {
        var_r0 = func_020dbb10(var_r0, &data_0210ca4c, &data_0210cfb0, -1);
    }
    *arg0 = var_r0;
}
