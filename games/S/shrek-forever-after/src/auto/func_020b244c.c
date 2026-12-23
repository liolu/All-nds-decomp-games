/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020721f8();                             /* extern */
s32 func_020a2ff8();                             /* extern */
extern s32 data_02146928;
extern s32 data_0214697c;
extern s32 data_02146980;
extern s32 data_02146a58;

s32 func_020b244c(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;

    var_r4 = 0;
    var_r5 = 0;
    if (data_02146a58 != 0) {
        var_r0 = data_02146928;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) && (func_020a2ff8(data_02146928) == 0)) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        var_r5_2 = 0;
        if (data_02146980 != 0) {
            var_r0_2 = data_0214697c;
        } else {
            var_r0_2 = 0;
        }
        if ((var_r0_2 != 0) && (func_020721f8(data_0214697c) != 0)) {
            var_r5_2 = 1;
        }
        if (var_r5_2 != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
