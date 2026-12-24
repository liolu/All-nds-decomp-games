/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020695fc();
s32 func_020696b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (arg1 > arg2) {
        func_020695fc(&arg1, &arg2);
    }
    if (arg0 < arg1) {
        return arg1;
    }
    var_r0 = arg2;
    if (arg0 <= var_r0) {
        var_r0 = arg0;
    }
    return var_r0;
}
