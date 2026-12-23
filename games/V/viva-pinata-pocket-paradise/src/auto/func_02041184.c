/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02041184(void *arg0) {
    s32 temp_r2;
    u8 temp_r1;

    if ((arg0 != NULL) &&
        (((temp_r2 = M2C_FIELD(arg0, s32 *, 0x130), (temp_r2 >= 0x37)) && (temp_r2 <= 0x9C)) ||
         ((temp_r2 >= 0x9D) && (temp_r2 <= 0xA3)) || ((temp_r2 >= 0x2C) && (temp_r2 <= 0x33)) ||
         ((temp_r2 >= 0x1E7) && (temp_r2 <= 0x22C))) &&
        ((temp_r1 = M2C_FIELD(arg0, u8 *, 0x141), ((s32) (7 & temp_r1) < 2)) || (4 & temp_r1))) {
        return 1;
    }
    return 0;
}
