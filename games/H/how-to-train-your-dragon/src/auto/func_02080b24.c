/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021edc();                    /* extern */
M2C_UNK func_02022064();                    /* extern */

void func_02080b24(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = var_r1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_02021edc(temp_r0, M2C_FIELD(arg0, s32 *, 8));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_02022064(temp_r0_2, M2C_FIELD(arg0, s32 *, 8));
    }
}
