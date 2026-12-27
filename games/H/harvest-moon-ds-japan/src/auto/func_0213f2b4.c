/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213e620();                /* extern */
s32 func_0213e63c();                                /* extern */
s32 func_0213ea78();                                /* extern */
s32 func_0213f374(); /* extern */
extern M2C_UNK func_0213f160;

s32 func_0213f2b4(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0213e63c();
    if (var_r4 == 0) {
        var_r4 = func_0213f374(arg0, &func_0213f160, func_0213ea78(), arg0, arg1);
        if (var_r4 != 0) {
            func_0213e620(arg0, var_r4);
        }
    }
    return var_r4;
}
