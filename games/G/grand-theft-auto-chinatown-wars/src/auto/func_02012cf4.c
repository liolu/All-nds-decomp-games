/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02012cf4(void *arg0) {
    s32 temp_r1;
    s8 temp_r1_2;
    s8 temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r1 - 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s8 *, 0x5F);
    if ((s32) temp_r1_2 > 0) {
        M2C_FIELD(arg0, s8 *, 0x5F) = (s8) (temp_r1_2 - 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s8 *, 0x60);
    if ((s32) temp_r1_3 > 0) {
        M2C_FIELD(arg0, s8 *, 0x60) = (s8) (temp_r1_3 - 1);
    }
}
