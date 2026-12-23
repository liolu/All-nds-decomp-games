/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009500();                        /* extern */
s32 func_020c8a40();                        /* extern */
extern s32 data_02158174;
extern s32 data_0215dfd0;

s32 func_020183a4(s32 arg0) {
    s32 var_r0;

    if (data_0215dfd0 == 0) {
        var_r0 = func_02009500(0x18, 0);
        if (var_r0 != 0) {
            var_r0 = func_020c8a40(var_r0, 0);
        }
        data_02158174 = var_r0;
    }
    data_0215dfd0 += 1;
    return arg0;
}
