/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020589e8(); /* extern */
extern M2C_UNK (*data_020aabbc)();
extern M2C_UNK func_0205877c;

s32 func_02058a44(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020589e8(arg0, arg1, &func_0205877c, &sp0);
    if (var_r0 == 0) {
        data_020aabbc();
        var_r0 = sp0;
    }
    return var_r0;
}
