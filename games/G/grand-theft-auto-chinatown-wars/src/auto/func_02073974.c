/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02160368;

s32 func_02073974(s32 arg0, s32 arg1) {
    void *temp_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160368;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    temp_r3                        = arg0 - 8;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r3, s32 *, 4)   = (s32) (0xEFFFFFFF & M2C_FIELD(temp_r3, s32 *, 4));
    return arg0;
}
