/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205795c();                /* extern */
s32 func_02057978();                                /* extern */
s32 func_02057db4();                                /* extern */
s32 func_020589d4(); /* extern */
extern M2C_UNK func_02058748;

s32 func_02058854(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_02057978();
    if (var_r4 == 0) {
        var_r4 = func_020589d4(arg0, &func_02058748, func_02057db4(), arg0, arg1);
        if (var_r4 != 0) {
            func_0205795c(arg0, var_r4);
        }
    }
    return var_r4;
}
