/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf54();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov097_02227bb0(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = arg0 + 0x2C;
    var_r5 = arg0 + 0x1C;
    do {
        if (func_020a74d8(var_r4) != 0) {
            func_020a72ac(var_r4, 0);
        }
        if (func_020a74d8(var_r5) != 0) {
            func_020a72ac(var_r5, 0);
        }
        var_r6 += 1;
        var_r4 += 8;
        var_r5 += 8;
    } while (var_r6 < 2);
    func_020abf54(&data_021ec67c, 0x64);
}
