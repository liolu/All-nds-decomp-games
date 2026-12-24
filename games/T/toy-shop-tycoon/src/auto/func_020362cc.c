/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201fcbc();                    /* extern */
s32 func_020270e8();                         /* extern */
s32 func_02042078();                        /* extern */

s32 func_020362cc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020270e8(0x70);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_02042078(temp_r0, arg0);
    }
    func_0201fcbc(arg0 + 0xE4, var_r4);
    return var_r4;
}
