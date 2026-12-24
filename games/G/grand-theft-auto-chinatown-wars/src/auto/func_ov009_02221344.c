/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ad9e8();                       /* extern */
M2C_UNK func_ov009_0222127c();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov009_02221344(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    if (func_020ad9e8(&data_021ec67c) != 0) {
        var_r4 = 0;
        var_r5 = arg0 + 0x1C;
        do {
            func_ov009_0222127c(var_r5);
            var_r4 += 1;
            var_r5 += 0x24;
        } while (var_r4 < 2);
    }
}
