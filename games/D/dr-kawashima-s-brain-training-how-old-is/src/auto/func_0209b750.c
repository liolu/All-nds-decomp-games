/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a55f4();
s32 func_0209b750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp0;
    s32 var_r6;
    s32 var_r5;
    int new_var;
    int new_var2;
    s32 temp_r0;
    u8 temp_r2;
    var_r6 = 0;
    if (arg2 > 0) {
        var_r5 = 0;
        do {
            temp_r0  = (sp0 = arg1 + var_r5);
            temp_r2  = *((u8 *) (((s8 *) temp_r0) + 6));
            new_var  = arg4;
            new_var  = (temp_r0 + 8) + new_var;
            new_var2 = temp_r2 * 2;
            if (((*((u8 *) (((s8 *) arg0) + 6))) == temp_r2) && (func_020a55f4(new_var, (arg0 + 8) + arg4, new_var2) == 0)) {
                return (s32) sp0;
            }
            var_r6 += 1;
            var_r5 += arg3;
        } while (var_r6 < arg2);
    }
    return 0;
}
