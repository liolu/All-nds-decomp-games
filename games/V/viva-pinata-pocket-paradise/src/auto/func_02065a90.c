/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba1c(); /* extern */

void func_02065a90(void *arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    void *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x38C);
    func_01ffba1c(temp_r4, arg0 + 0x44C, arg0 + 0x450, arg0 + 0x454);
    temp_r4_2 = temp_r4 + 0x7C;
    var_r0    = M2C_FIELD(temp_r4_2, s32 *, 0x20);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    var_r1 = M2C_FIELD(temp_r4_2, s32 *, 0x1C);
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 <= var_r0) {
        var_r1 = var_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x450) = (s32) (var_r1 + 0x44000);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x450) < 0x64000) {
        M2C_FIELD(arg0, s32 *, 0x450) = 0x64000;
    }
}
