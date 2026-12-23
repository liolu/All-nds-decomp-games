/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b60();                   /* extern */
s32 func_020e3ed8();                             /* extern */
M2C_UNK func_020e44c0();                         /* extern */
s32 func_020e4690();                                /* extern */
M2C_UNK func_020ef738(); /* extern */
extern M2C_UNK _SDK_NintendoDwc;
extern M2C_UNK func_020e4860;
extern M2C_UNK func_020e486c;
extern M2C_UNK func_020e4880;
extern M2C_UNK func_020e4890;

s32 func_020ee08c(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4_2 = 0;
    func_02000b60(&_SDK_NintendoDwc);
    temp_r6 = func_020e3ed8(arg0);
    if (func_020e4690() != 0) {
        func_020e44c0(arg0);
        var_r4_2 = 1;
    }
    if (temp_r6 < 0) {
        if (var_r4_2 != 0) {
            var_r4 = 2;
        } else {
            var_r4 = 3;
        }
    } else if (var_r4_2 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020ef738(&func_020e4860, &func_020e4880, &func_020e486c, &func_020e4890);
    return var_r4;
}
