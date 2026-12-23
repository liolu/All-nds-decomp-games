/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_02160798;

void func_020edd68(s32 arg0) {
    s32 temp_r1;

    if (data_02160798 != 0) {
        temp_r1                                           = 0x30 * arg0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 0xC)  = 0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 0x10) = 0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 0x14) = 0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 0x18) = 0;
        M2C_FIELD((data_02160798 + temp_r1), s8 *, 0x1C)  = 0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 4)    = 0;
        M2C_FIELD((data_02160798 + temp_r1), s32 *, 8)    = 0;
        M2C_FIELD((data_02160798 + temp_r1), s8 *, 0x1D)  = 0;
        M2C_FIELD((data_02160798 + temp_r1), s16 *, 0x22) = 0;
    }
}
