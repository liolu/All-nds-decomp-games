/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020b62a0;

void func_0205a3e4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r1 != 2) && (temp_r1 != 0)) {
        temp_r1_2                 = M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(data_020b62a0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0) = temp_r1_2;
        if (temp_r1_2 <= 0) {
            M2C_FIELD(arg0, s32 *, 8) = 2;
        }
    }
}
