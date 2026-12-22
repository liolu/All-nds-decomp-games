/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0202aca0();                            /* extern */
extern s8 data_02059bb8;

s8 *func_0202a944(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 temp_r0;
    s32 var_r5;
    s8 *var_r4;
    s8 *var_r6;

    var_r4 = arg3;
    if (var_r4 == NULL) {
        var_r4 = &data_02059bb8;
    }
    var_r6  = arg0;
    var_r5  = arg1;
    temp_r0 = func_0202aca0(var_r4);
    if (var_r5 > temp_r0) {
        do {
            var_r5 -= 1;
            *var_r6 = 0x20;
            var_r6 += 1;
        } while (var_r5 > temp_r0);
    }
loop_5:
    *var_r6 = *var_r4;
    var_r6 += 1;
    var_r4 += 1;
    if (*var_r4 != 0) {
        if ((var_r5 <= 0) || (var_r5 -= 1, (var_r5 != 0))) {
            goto loop_5;
        }
    }
    *var_r6 = 0;
    return var_r6;
}
