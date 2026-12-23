/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205a408(void *arg0, s32 *arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r2 != 2) && (temp_r2 != 0)) {
        temp_r1                   = M2C_FIELD(arg0, s32 *, 0) - *arg1;
        M2C_FIELD(arg0, s32 *, 0) = temp_r1;
        if (temp_r1 <= 0) {
            M2C_FIELD(arg0, s32 *, 8) = 2;
        }
    }
}
