/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216c9d0();                            /* extern */
s32 func_0216cbf4(); /* extern */
extern M2C_UNK func_0216ca2c;

s32 func_0216cc50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_0216cbf4(arg0, arg1, arg2, &func_0216ca2c, &sp4);
    if (var_r0 == 0) {
        func_0216c9d0();
        var_r0 = sp4;
    }
    return var_r0;
}
