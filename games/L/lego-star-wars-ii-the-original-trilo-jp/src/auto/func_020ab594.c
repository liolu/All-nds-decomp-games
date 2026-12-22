/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020643cc();       /* extern */
extern s32 data_027e02a4;
extern s32 data_027e02a8;

s32 func_020ab594(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (data_027e02a8 & (4 << data_027e02a4)) {
        data_027e02a8 |= 0x80;
        var_r4 = 1;
    }
    func_020643cc(arg2, arg1, var_r4);
    data_027e02a8 &= ~0x80;
    return var_r4;
}
