/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_02048718(...);
s32 func_02048680(...);
s32 func_02048598(...);
s32 func_020487b0(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r5;

    var_r4 = (s32) (0);
loop_1:
    if (func_02048718(arg0, var_r4) == 0) {
        return (s32) (0);
    }
    var_r4 += 1;
    if (var_r4 >= 9) {
        var_r4_2 = (s32) (0);
    loop_5:
        if (func_02048680(arg0, var_r4_2) == 0) {
            return (s32) (0);
        }
        var_r4_2 += 1;
        if (var_r4_2 >= 9) {
            var_r6 = (s32) (0);
        loop_9:
            var_r5 = (s32) (0);
        loop_10:
            if (func_02048598(arg0, var_r6, var_r5) == 0) {
                return (s32) (0);
            }
            var_r5 += 1;
            if (var_r5 >= 3) {
                var_r6 += 1;
                if (var_r6 >= 3) {
                    return (s32) (1);
                }
                goto loop_9;
            }
            goto loop_10;
        }
        goto loop_5;
    }
    goto loop_1;
}
}
