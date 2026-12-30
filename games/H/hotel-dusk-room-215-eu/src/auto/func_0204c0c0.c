#include "m2c.h"
s32 func_0208c870();
s32 func_020d25b0();
extern M2C_UNK data_02105024;

s32 func_0204c0c0(s32 arg0, s8 *arg1, s32 arg2) {
    s8 *var_r9;
    s32 var_r5;
    s32 temp_r0;
    s32 var_r7;
    s8 temp_r1;

    var_r9 = arg1;
    var_r5 = -1;
    if (var_r9 != 0) {
        var_r5  = 0;
        temp_r0 = func_020d25b0(var_r9);
        var_r7  = 0;
        if (temp_r0 > 0) {
        loop_3:
            if ((arg2 >= 0) && (var_r7 >= arg2)) {

            } else {
                temp_r1 = (s8) (*var_r9);
                var_r9 += 1;
                var_r5 += func_0208c870(&data_02105024, temp_r1);
                var_r7 += 1;
                if (var_r7 < temp_r0) {
                    goto loop_3;
                }
            }
        }
    }
    return (s32) (var_r5);
}
