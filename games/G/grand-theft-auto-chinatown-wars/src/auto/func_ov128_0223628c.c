/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov128_0223628c(void *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x90);
    switch (temp_r0) {
        case 0:
            if (arg1 < 0xAU) {
                return 0;
            }
            if ((arg1 >= 0xAU) && (arg1 < 0x14U)) {
                return 1;
            }
            if ((arg1 >= 0x14U) && (arg1 < 0x1DU)) {
                return 2;
            }
            return 3;
        case 1:
            if (arg1 < 0xCU) {
                return 0;
            }
            if ((arg1 >= 0xCU) && (arg1 < 0x18U)) {
                return 1;
            }
            if ((arg1 >= 0x18U) && (arg1 < 0x24U)) {
                return 2;
            }
            return 3;
        case 2:
            if (arg1 < 0xCU) {
                return 0;
            }
            if ((arg1 >= 0xCU) && (arg1 < 0x18U)) {
                return 1;
            }
            if ((arg1 >= 0x18U) && (arg1 < 0x24U)) {
                return 2;
            }
            return 3;
        case 3:
            if (arg1 < 3U) {
                return 0;
            }
            if ((arg1 >= 3U) && (arg1 < 6U)) {
                return 1;
            }
            if ((arg1 >= 6U) && (arg1 < 9U)) {
                return 2;
            }
            return 3;
        default:
            return 0;
    }
}
