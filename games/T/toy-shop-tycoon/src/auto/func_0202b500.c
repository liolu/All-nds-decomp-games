/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020270e8();
s32 func_0202b500(s32 arg0, s32 arg1) {
    s32 *temp_r2;
    s32 temp_r0;

    temp_r0 = func_020270e8(0x14);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0)    = 0;
        M2C_FIELD(temp_r0, s32 **, 4)   = NULL;
        M2C_FIELD(temp_r0, s32 *, 8)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
    }
    temp_r2                        = M2C_FIELD(arg0, s32 **, 8);
    M2C_FIELD(temp_r0, s32 **, 4)  = temp_r2;
    M2C_FIELD(temp_r0, s32 *, 0)   = (s32) (arg0 + 4);
    *temp_r2                       = temp_r0;
    M2C_FIELD(arg0, s32 **, 8)     = (s32 *) temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return temp_r0;
}
