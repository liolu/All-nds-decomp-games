#include "m2c.h"

s32 func_02098984();
extern M2C_UNK data_0211018c;
s32 func_0207a808(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s8 temp_r0_3;
    void *temp_r0_2;
    temp_r0 = (*((s16 *) (((s8 *) arg0) + 0x18))) - 3;
    if (temp_r0 < 0) {
        return 1;
    }
    temp_r0_2 = arg0 + temp_r0;
    temp_r0_3 = *((s8 *) (((s8 *) temp_r0_2) + 0x5F8));
    if ((((s32) temp_r0_3) >= 0x10) && (((s32) temp_r0_3) < 0x30)) {
        var_r4 = 0;
        do {
            if (((*((s8 *) (((s8 *) (arg0 + var_r4)) + 0x60A))) == (*((s8 *) (((s8 *) (arg0 + temp_r0)) + 0x5F8)))) &&
                (func_02098984(&data_0211018c, var_r4) == 0)) {
                return 0;
            }
            var_r4 += 1;
        } while (var_r4 < 0x20);
    }
    return 1;
}
