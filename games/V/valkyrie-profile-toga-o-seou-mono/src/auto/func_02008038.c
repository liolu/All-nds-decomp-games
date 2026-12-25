/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020abc20;

u8 func_02008038(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    u8 temp_r0;
    void *temp_r1;

    temp_r3                                    = arg0 * 0xC;
    *(s32 *) ((s8 *) &data_020abc20 + temp_r3) = arg1;
    temp_r1                                    = (s8 *) &data_020abc20 + temp_r3;
    M2C_FIELD(temp_r1, s32 *, 4)               = arg2;
    M2C_FIELD(temp_r1, u8 *, 8)                = M2C_FIELD(temp_r1, u8 *, 8) + 1;
    return M2C_FIELD(temp_r1, u8 *, 8);
}
