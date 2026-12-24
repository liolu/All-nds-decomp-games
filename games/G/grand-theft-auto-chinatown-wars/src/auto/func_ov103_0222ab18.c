/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_ov103_02222370();   /* extern */
s32 func_ov103_0222257c();                  /* extern */
extern M2C_UNK data_ov000_02219fc8;

void func_ov103_0222ab18(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov103_0222257c(arg0 + 0x19C, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov103_0222257c(arg0 + 0x19C, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov103_02222370(&data_ov000_02219fc8, 0xE, 1);
}
