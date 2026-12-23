/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007fc0();                        /* extern */
s32 func_02012220();                        /* extern */
extern s32 data_020e6cc8;
extern s32 data_020ec6f0;

s32 func_02016114(s32 arg0) {
    s32 var_r0;

    if (data_020ec6f0 == 0) {
        var_r0 = func_02007fc0(0x18, 0);
        if (var_r0 != 0) {
            var_r0 = func_02012220(var_r0, 0);
        }
        data_020e6cc8 = var_r0;
    }
    data_020ec6f0 += 1;
    return arg0;
}
