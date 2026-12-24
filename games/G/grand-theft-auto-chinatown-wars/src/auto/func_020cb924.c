/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cb924(void *arg0) {
    u8 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    if ((M2C_FIELD(arg0, s32 *, 0x40) != 1) || ((temp_r1 = M2C_FIELD(arg0, u8 *, 0), (temp_r1 != 4)) && (temp_r1 != 2))) {
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            M2C_FIELD(arg0, u8 *, 0) = 4U;
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            M2C_FIELD(arg0, u8 *, 0) = 2U;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0) = 0U;
    }
}
