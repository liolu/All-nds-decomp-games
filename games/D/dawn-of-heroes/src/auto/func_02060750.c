/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                             /* extern */
s32 func_02060820();                /* extern */
s32 func_020936f4();        /* extern */
extern M2C_UNK data_020a34dc;

s32 func_02060750(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r2;
    void *temp_r5;

    temp_r5 = arg0 + 0x19F8;
    temp_r0 = func_02054fb0(arg1);
    var_r2  = M2C_FIELD(temp_r5, s32 *, 8) - M2C_FIELD(temp_r5, s32 *, 4);
    if (temp_r0 > var_r2) {
        if (func_02060820(arg0, temp_r5, (temp_r0 - var_r2) + 1) == 0) {
            return 1;
        }
        var_r2 = M2C_FIELD(temp_r5, s32 *, 8) - M2C_FIELD(temp_r5, s32 *, 4);
        goto block_4;
    }
block_4:
    temp_r0_2 = func_020936f4(M2C_FIELD(temp_r5, s32 *, 4), var_r2, &data_020a34dc, arg1);
    if (temp_r0_2 != temp_r0) {
        return 1;
    }
    M2C_FIELD(temp_r5, s32 *, 4) = (s32) (M2C_FIELD(temp_r5, s32 *, 4) + temp_r0_2);
    return 0;
}
