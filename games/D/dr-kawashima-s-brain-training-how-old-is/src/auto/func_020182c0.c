/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020da0e8;

s32 func_020182c0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1                             = arg0 - 2;
    M2C_FIELD(&data_020da0e8, s32 *, 0) = temp_r1;
    temp_r0                             = 0x1E / temp_r1;
    M2C_FIELD(&data_020da0e8, s32 *, 4) = temp_r0;
    M2C_FIELD(&data_020da0e8, s32 *, 8) = 0x1E;
    return temp_r0;
}
