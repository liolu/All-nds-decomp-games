/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057a20();          /* extern */
M2C_UNK func_02057d50();                         /* extern */

void func_0206adf8(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    var_r1  = 1;
    if ((temp_r0 != 2) && (temp_r0 != 0)) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        if (M2C_FIELD(arg0, u8 *, 5) != 0) {
            var_r2 = 1 << (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        } else {
            var_r2 = 0;
        }
        func_02057a20(1 << M2C_FIELD(arg0, s32 *, 0x28), 0, var_r2, 0);
        func_02057d50(1);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
