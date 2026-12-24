/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0204cfa4();
void func_0204cf44(s32 arg0, s32 arg1, s8 *arg2) {
    s32 temp_r0;
    s32 temp_z;
    s32 var_r4;
    s8 *var_r5;

    var_r5 = arg2;
    var_r4 = 0;
    if (arg1 > 0) {
        do {
            temp_r0 = func_0204cfa4((s32) ((u16 *) arg0)[var_r4]);
            var_r4 += 1;
            if (!((temp_r0 & 0xFF00) == 0)) {
                M2C_FIELD(var_r5, s8 *, 0) = (s8) (temp_r0 >> 8);
                M2C_FIELD(var_r5, s8 *, 1) = (s8) temp_r0;
                var_r5 += 2;
            } else {
                M2C_FIELD(var_r5, s8 *, 0) = (s8) temp_r0;
                var_r5 += 1;
            }
        } while (var_r4 < arg1);
    }
    *var_r5 = 0;
}
