/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044118(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
    var_r3  = 1;
    if ((temp_r2 != NULL) && ((s32) M2C_FIELD(temp_r2, s16 *, 0x16) < 0xD9A)) {
        var_r3 = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r2  = 0;
    var_r4  = 0;
    var_r5  = 1;
    if ((temp_r1 != 1) && (temp_r1 != 4)) {
        var_r5 = 0;
    }
    if ((var_r5 != 0) && (var_r3 != 0)) {
        var_r4 = 1;
    }
    if ((var_r4 != 0) && (M2C_FIELD(arg0, u8 *, 0x35) != 0)) {
        var_r2 = 1;
    }
    return var_r2;
}
