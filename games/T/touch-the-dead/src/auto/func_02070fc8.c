/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d1b4();            /* extern */
M2C_UNK func_0206d4c0();                 /* extern */
M2C_UNK func_0206d5b8();          /* extern */
M2C_UNK func_0206d838();               /* extern */

void func_02070fc8(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r0 = *arg3;
    temp_r5 = arg1 - arg2;
    if (temp_r0 == 0xC) {
        var_r5 = temp_r5 + 1;
        if (var_r5 <= 0) {
            var_r5 = 0;
        } else {
            func_0206d4c0(temp_r4, var_r5 - 1);
        }
        func_0206d5b8(temp_r4, arg3, var_r5);
        return;
    }
    if (temp_r0 != 0) {
        func_0206d838(temp_r4, arg3);
    }
    if (temp_r5 > 0) {
        temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x24);
        func_0206d4c0(temp_r4, temp_r5);
        func_0206d1b4(temp_r4, temp_r6, temp_r5);
    }
}
