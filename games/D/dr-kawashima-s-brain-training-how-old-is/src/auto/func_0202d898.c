/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202d898(u32 *arg0, u32 *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r1;
    s32 new_var;
    u32 temp_r1_3;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 temp_r3;
    temp_r3 = *arg1;
    temp_r2 = *arg0;
    temp_r1 = (u32) (temp_r3 << 0x1E);
    temp_r1 = temp_r1 >> 0x1E;
    temp_r0 = (u32) (temp_r2 << 0x1E);
    temp_r0 = temp_r0 >> 0x1E;
    if (temp_r0 == temp_r1) {
        temp_r1_2 = ((u32) (temp_r3 << 0x1C)) >> 0x1E;
        temp_r0_2 = ((u32) (temp_r2 << 0x1C)) >> 0x1E;
        if (temp_r0_2 == temp_r1_2) {
            temp_r1_3 = temp_r3 >> 4;
            temp_r0_3 = temp_r2 >> 4;
            if (temp_r0_3 == temp_r1_3) {
                return 0;
            }
            if (temp_r0_3 < temp_r1_3) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = -1;
            }
            return var_r0_2;
        }
        if (temp_r0_2 < temp_r1_2) {
            var_r0 = 1;
        } else {
            var_r0 = -1;
        }
        return new_var = var_r0;
    }
    if (temp_r0 < temp_r1) {
        return -1;
    }
    return 1;
}
