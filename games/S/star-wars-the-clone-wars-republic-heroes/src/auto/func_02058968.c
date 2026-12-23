/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02058920(); /* extern */
extern M2C_UNK (*data_020aabbc)();
extern M2C_UNK func_0205877c;

s32 func_02058968(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_02058920(arg0, arg1, arg2, &func_0205877c, &sp4);
    if (var_r0 == 0) {
        data_020aabbc();
        var_r0 = sp4;
    }
    return var_r0;
}
