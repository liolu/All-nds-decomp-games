/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209d284();
s32 func_0209d23c(s32 arg0, s32 arg1) {
    s32 new_var;
    s16 var_r0;
    if (!arg1) {
        return 0;
    }
    new_var = func_0209d284(arg0 + 4, arg1 - 4);
    if (new_var != (*((M2C_UNK *) arg0))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
