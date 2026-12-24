/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b21ec;

s32 func_0202c4e4(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r3 = ((s32) M2C_FIELD(arg0, s32 *, 4) >> 0xC) - M2C_FIELD(&data_020b21ec, s16 *, 0xF0);
    temp_r1 = ((s32) M2C_FIELD(arg0, s32 *, 8) >> 0xC) - M2C_FIELD(&data_020b21ec, s16 *, 0xF2);
    if ((temp_r3 < -0x40) || (temp_r3 > 0x140) || (temp_r1 < -0x60) || (temp_r1 > 0x120)) {
        return 0;
    }
    return 1;
}
