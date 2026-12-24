/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200aab4();                             /* extern */
s32 func_020b40f4();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020174f0(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 < 0) {
        var_r4 += 0x168;
    }
    var_r0 = func_020b40f4(&data_021ec67c);
    if (var_r0 < 0) {
        var_r0 += 0x168;
    }
    temp_r0 = func_0200aab4(var_r0 - var_r4);
    if (((temp_r0 >= 0) && (temp_r0 < 0x3C)) || ((temp_r0 > 0x12C) && (temp_r0 <= 0x168))) {
        return 1;
    }
    return 0;
}
