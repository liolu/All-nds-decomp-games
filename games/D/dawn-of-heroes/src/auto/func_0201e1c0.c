/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ccac();                                /* extern */
s32 func_0208d124(); /* extern */
extern s32 data_020a1164;

s32 func_0201e1c0(s32 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (data_020a1164 != 0xD01) {
        if (data_020a1164 == 0x1302) {
            var_r4 = func_0208d124(arg2, arg1, arg3, 0, 0, 0, 7, 0xA, 2);
        }
    } else {
        var_r4 = func_0208d124(arg2, arg1, arg3, 0, 0, 0, 8, 0xA, 2);
    }
    if (var_r4 == 0) {
        *arg0 = func_0208ccac();
    }
    return var_r4;
}
