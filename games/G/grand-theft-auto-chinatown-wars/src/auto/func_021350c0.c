/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f94c0;

s32 func_021350c0(void) {
    s32 temp_r0;

    temp_r0                                = M2C_FIELD(&data_021f94c0, s32 *, 0x20) + 1;
    M2C_FIELD(&data_021f94c0, s32 *, 0x20) = temp_r0;
    return temp_r0;
}
