/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020886dc(s32 *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r2;
    s32 var_r3;

    if (!(0x40 & M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0xA8))) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if ((var_r3 != 0) && ((temp_r2 = M2C_FIELD(arg1, s32 *, 0x64), (temp_r2 == 1)) || (temp_r2 == 3))) {
        *arg0 = 0xAD;
        return;
    }
    if ((var_r3 != 0) && ((temp_r1 = M2C_FIELD(arg1, s32 *, 0x64), (temp_r1 == 7)) || (temp_r1 == 5))) {
        *arg0 = 0xAC;
        return;
    }
    *arg0 = 0xA0;
}
