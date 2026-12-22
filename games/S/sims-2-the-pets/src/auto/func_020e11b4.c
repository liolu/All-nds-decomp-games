/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e11b4(void *arg0) {
    u16 temp_r1;
    u16 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x10);
        return temp_r1_2 + ((0 - temp_r1_2) & 0x1F);
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    return temp_r1 + ((0 - temp_r1) & 0x1F);
}
