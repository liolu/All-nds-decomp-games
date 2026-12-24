/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern "C" {
s32 func_020b13dc(...);
s32 func_020b14a4(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r5;

    var_r5 = (s32) (1);
    if (arg0 == 0) {
        return (s32) (0);
    }
    var_r6 = (s32) (1);
    if (arg1 > 1) {
    loop_4:
        temp_r4 = (s32) (func_020b13dc((s32) ((s16 *) arg0)[var_r6]));
        if (temp_r4 == func_020b13dc((s32) * (s16 *) ((s8 *) arg0 + ((var_r6 - 1) * 2)))) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        var_r5 &= var_r0;
        if (var_r5 != 0) {
            var_r6 += 1;
            if (var_r6 < arg1) {
                goto loop_4;
            }
        }
    }
    return (s32) (var_r5);
}
}
