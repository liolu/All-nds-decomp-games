/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046aa8();              /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206f344();                    /* extern */

s32 func_02028fac(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r5                      = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 4), s32 *, 0xB4);
    temp_r0                      = func_0206ab28(0x10);
    var_r1                       = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02046aa8(temp_r0, temp_r5, temp_r4, 1);
    }
    func_0206f344(temp_r5, var_r1);
    return 0;
}
