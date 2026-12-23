/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062ab0();                      /* extern */

void func_020628a4(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 8) + 1;
    if (var_r0 >= 5) {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    if (M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_02062ab0(arg0);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
}
