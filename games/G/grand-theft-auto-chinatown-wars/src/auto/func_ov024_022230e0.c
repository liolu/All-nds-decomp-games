/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov024_02220e6c();                  /* extern */
s32 func_ov024_02220e74();                       /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov024_022230e0(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    if (func_ov024_02220e74(arg0 + 0x20) > 0) {
        temp_r5 = arg0 + 0x20;
        do {
            func_020a86d8(&data_021ec7a8, func_ov024_02220e6c(temp_r5, var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov024_02220e74(temp_r5));
    }
}
