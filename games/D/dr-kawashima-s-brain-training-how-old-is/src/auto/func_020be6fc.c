/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020be6fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r9;
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4_2;
    s32 var_r4;
    s32 var_r2;
    s32 temp_r5;
    s32 ret0;

    var_r6 = 0;
    if ((arg0 == 0) || (arg1 == 0)) {
        return 0;
    } else {
        if ((var_r2 < 0) || (arg3 >= 0x20)) {
            return 0;
        }
        if (var_r2 > arg3) {
            return 0;
        }
        if ((arg3 <= arg4) || (var_r2 >= arg4)) {
            return 0;
        }
        for (var_r2 = arg2; var_r2 < arg4; var_r2 += 1) {
            var_r5 = 0x7FFFFFFF;
            var_r4 = 0;
            for (var_r7 = arg4 + 1; var_r7 <= arg3; var_r7 += 1) {
                var_r9 = ((s16 *) arg1)[var_r2] - ((s16 *) arg1)[var_r7];
                if (var_r9 < 0) {
                    var_r9 = 0 - var_r9;
                }
                if (var_r9 < var_r5) {
                    var_r4 = var_r7;
                    var_r5 = var_r9;
                }
            }
            temp_r5  = ((s16 *) arg0)[var_r2];
            var_r4_2 = temp_r5 - ((s16 *) arg0)[var_r4];
            if (var_r4_2 < 0) {
                var_r4_2 = 0 - var_r4_2;
            }
            if (var_r4_2 > var_r6) {
                var_r6 = var_r4_2;
            }
        }
        return var_r6;
    }
}
