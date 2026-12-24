/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov107_02226c98();        /* extern */

s32 func_ov107_0222a320(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    func_ov107_02226c98(sp8, arg0 + 0x1C);
    if (func_020a74d8(sp8) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c68(sp8);
    if (var_r4 != 0) {
        return 0;
    }
    func_ov107_02226c98(sp0, arg0 + 0x1C);
    temp_r4 = func_020a6f30(sp0);
    func_02016c68(sp0);
    return temp_r4;
}
