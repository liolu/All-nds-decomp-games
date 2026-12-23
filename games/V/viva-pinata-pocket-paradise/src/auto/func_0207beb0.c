/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_0209f940;
extern s8 data_0209f94c;

s32 func_0207beb0(s32 arg0, s32 arg1) {
    s32 var_r2;
    s8 *var_r3;
    s8 *var_r4;

    var_r2 = 0;
    var_r3 = &data_0209f94c;
    var_r4 = &data_0209f940;
loop_1:
    if ((arg0 == *var_r3) && (arg1 == *var_r4)) {
        return var_r2;
    }
    var_r2 += 1;
    var_r3 += 1;
    var_r4 += 1;
    if (var_r2 >= 0xC) {
        return -1;
    }
    goto loop_1;
}
