/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fb340;

u8 func_021378bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    void *temp_r5;

    temp_r3                                    = 0xC * arg0;
    temp_r5                                    = (s8 *) &data_021fb340 + temp_r3;
    *(s32 *) ((s8 *) &data_021fb340 + temp_r3) = arg1;
    M2C_FIELD(temp_r5, s32 *, 4)               = arg2;
    M2C_FIELD(temp_r5, u8 *, 8)                = (u8) (M2C_FIELD(temp_r5, u8 *, 8) + 1);
    return M2C_FIELD(temp_r5, u8 *, 8);
}
