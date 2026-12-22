/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020df408(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 temp_r3;
    s32 var_r2;

    var_r2  = arg2;
    temp_r3 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
    temp_r0 = M2C_FIELD(temp_r3, s16 *, 0xA);
    if (var_r2 > (s32) temp_r0) {
        var_r2 = (s32) temp_r0;
    } else {
        temp_r0_2 = M2C_FIELD(temp_r3, s16 *, 8);
        if (var_r2 < (s32) temp_r0_2) {
            var_r2 = (s32) temp_r0_2;
        }
    }
    M2C_FIELD(temp_r3, s16 *, 4) = (s16) var_r2;
}
