/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ccac();                                /* extern */
s32 func_0208d124(); /* extern */
extern s32 data_020a1164;

s32 func_0201e230(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = 0;
    if (data_020a1164 != 0xD01) {
        if (data_020a1164 == 0x1302) {
            var_r5 = func_0208d124(arg1, arg2, arg3, 0, 0, 0, 6, 1, 0);
        }
    } else {
        var_r5 = func_0208d124(arg1, arg2, arg3, 0, 0, 0, 6, 1, 0);
    }
    if (var_r5 == 0) {
        *arg0 = func_0208ccac();
    }
    return var_r5;
}
