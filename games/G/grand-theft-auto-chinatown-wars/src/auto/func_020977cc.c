/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020977f8();                                /* extern */
extern s32 data_021e3120;

s32 func_020977cc(void *arg0, s8 arg1, s8 arg2, s16 arg3) {
    u8 temp_r1;

    M2C_FIELD(arg0, s8 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s8 *, 0xD)  = arg2;
    M2C_FIELD(arg0, s16 *, 0xE) = arg3;
    temp_r1                     = M2C_FIELD(arg0, u8 *, 0xB);
    if (temp_r1 != 0) {
        if (temp_r1 != 2) {
            M2C_FIELD(arg0, u8 *, 0xB) = 2U;
            data_021e3120 += 1;
        }
        return 0;
    }
    return func_020977f8();
}
