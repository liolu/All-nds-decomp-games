/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov097_022225ac();             /* extern */
extern M2C_UNK data_ov097_02231400;

void func_ov097_02222bc0(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov097_022225ac(&data_ov097_02231400);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    var_r4 = 0;
    var_r5 = arg0 + 0x5C;
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020a72ac(var_r5, 0);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 3);
}
