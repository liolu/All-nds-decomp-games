/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011894(void *arg0) {
    s32 temp_r1;
    u8 temp_r2;

    if ((arg0 != NULL) && (((temp_r1 = M2C_FIELD(arg0, s32 *, 0x130), (temp_r1 >= 0x37)) && (temp_r1 <= 0x9C)) ||
                           ((temp_r1 >= 0x1E7) && (temp_r1 <= 0x22C)))) {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x141);
        if (((s32) (7 & temp_r2) < 2) && !(0x20 & temp_r2) && ((temp_r1 < 0x97) || (temp_r1 > 0x9B)) &&
            ((temp_r1 < 0x9D) || (temp_r1 > 0xA3)) && (temp_r1 != 0x94)) {
            return 1;
        }
    }
    return 0;
}
