/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba0d0();                            /* extern */
M2C_UNK func_020ba19c();                            /* extern */
M2C_UNK func_020baa58();               /* extern */
s32 func_020d0004();                          /* extern */
s32 func_020d01ac();                                /* extern */

s32 func_020cf968(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (arg1 == 0) {
        return 0;
    }
    if (func_020d01ac() == 0) {
        return 0;
    }
    if (var_r4 < 0) {
        var_r4 = func_020d0004(arg0) >> 1;
    } else if (var_r4 > (s32) (func_020d0004(arg0) >> 1)) {
        var_r4 = func_020d0004(arg0) >> 1;
    }
    if (var_r4 != 0) {
        func_020ba19c();
        func_020baa58(M2C_FIELD(arg0, s32 *, 0x10), arg1, var_r4 * 2);
        func_020ba0d0();
    }
    return var_r4;
}
