/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02011968();                             /* extern */

s32 func_02011924(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 != arg1) {
        if (var_r0 < arg1) {
            return var_r0 + func_02011968(arg1 - var_r0);
        }
        var_r0 = arg1 + func_02011968(var_r0 - arg1);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
