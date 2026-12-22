/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213174c;

u8 func_0200b888(u8 arg0, s32 arg1) {
    s32 temp_r2;
    u8 temp_r1;

    temp_r2                        = (arg1 * 0x3C) + (s32) &data_0213174c;
    temp_r1                        = M2C_FIELD(temp_r2, u8 *, 0x38);
    M2C_FIELD(temp_r2, u8 *, 0x38) = arg0;
    return temp_r1;
}
