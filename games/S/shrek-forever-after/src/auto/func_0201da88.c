/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201da88(void *arg0, void *arg1) {
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg1, u32 *, 0);
    temp_r2 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r2 == temp_r3) {
        temp_r3_2 = M2C_FIELD(arg1, u32 *, 4);
        temp_r2_2 = M2C_FIELD(arg0, u32 *, 4);
        if (temp_r2_2 == temp_r3_2) {
            temp_r3_3 = M2C_FIELD(arg1, u32 *, 8);
            temp_r2_3 = M2C_FIELD(arg0, u32 *, 8);
            if (temp_r2_3 == temp_r3_3) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < (s32) M2C_FIELD(arg1, s32 *, 0xC)) {
                    return 1;
                }
                return 0;
            }
            if (temp_r2_3 < temp_r3_3) {
                return 1;
            }
            return 0;
        }
        if (temp_r2_2 < temp_r3_2) {
            return 1;
        }
        return 0;
    }
    if (temp_r2 < temp_r3) {
        return 1;
    }
    return 0;
}
