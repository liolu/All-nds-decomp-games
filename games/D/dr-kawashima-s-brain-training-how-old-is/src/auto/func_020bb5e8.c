/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020bb650();
s32 func_020bb5e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;
    s32 temp_r4;
    s8 *new_var2;
    s32 var_r6;
    s16 new_var;
    s32 var_r5;
    temp_r4 = arg4 + arg3;
    var_r5  = arg3;
    temp_r1 = temp_r4;
    var_r6  = 0;
    if (arg3 < temp_r1) {
        do {
            temp_r1                              = var_r5;
            temp_r1                              = (temp_r1 - arg3) * 2;
            *((s16 *) (((s8 *) arg1) + temp_r1)) = (new_var = (s16) func_020bb650(arg0, arg2, var_r5));
            var_r5 += 1;
            new_var2 = (s8 *) arg1;
            var_r6 += *((s16 *) (temp_r1 + new_var2));
        } while (var_r5 < (arg4 + arg3));
    }
    return (s32) var_r6;
}
