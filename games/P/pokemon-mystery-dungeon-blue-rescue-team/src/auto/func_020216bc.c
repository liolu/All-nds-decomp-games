/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_020216bc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r3 > arg1) {
        M2C_FIELD(arg0, s32 *, 0) = arg1;
    } else {
        temp_r2 = 0 - arg1;
        if (temp_r3 < temp_r2) {
            M2C_FIELD(arg0, s32 *, 0) = temp_r2;
        }
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2_2 > arg1) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        return;
    }
    temp_r1 = 0 - arg1;
    if (temp_r2_2 < temp_r1) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    }
}
