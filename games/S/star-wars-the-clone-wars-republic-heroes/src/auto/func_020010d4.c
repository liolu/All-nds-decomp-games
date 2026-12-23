/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027cf8();                    /* extern */
s32 func_0203853c();         /* extern */
s32 func_0206ab28();                             /* extern */

s32 func_020010d4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r1;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    temp_r5                      = M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x14);
    temp_r0_2                    = func_0206ab28(0x48);
    var_r1                       = temp_r0_2;
    if (var_r1 != 0) {
        var_r1 = func_0203853c(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x7C), 1, temp_r5, 1);
    }
    func_02027cf8(M2C_FIELD(arg0, s32 *, 0x7C), var_r1);
    return 0;
}
