/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02084888(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_3;
    void *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xEC08);
    if ((temp_r1 == 2) || (temp_r1 == 9) || (M2C_FIELD(arg0, s32 *, 0xE7B8) & 0x01000000) ||
        (temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), void **, 4),
         ((M2C_FIELD(temp_r1_2, s32 *, 0x64) & 0x800000) != 0)) ||
        (temp_r1_3 = M2C_FIELD(temp_r1_2, s32 *, 0x6C), ((temp_r1_3 & 8) != 0)) || (temp_r1_3 & 0x10)) {
        return 0;
    }
    return 1;
}
