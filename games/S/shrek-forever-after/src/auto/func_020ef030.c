/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eed28();                            /* extern */
s32 func_020ef000(); /* extern */
extern M2C_UNK func_020eed7c;

s32 func_020ef030(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_020ef000(arg0, arg1, arg2, &func_020eed7c, &sp4);
    if (var_r0 == 0) {
        func_020eed28();
        var_r0 = sp4;
    }
    return var_r0;
}
