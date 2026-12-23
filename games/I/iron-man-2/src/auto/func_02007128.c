/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009890();               /* extern */
M2C_UNK func_020098bc();     /* extern */

void func_02007128(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r2;

    var_r2  = arg2;
    temp_r0 = 0x100 - arg1;
    if (var_r2 > temp_r0) {
        var_r2 = temp_r0;
    }
    temp_r4 = arg1 * 2;
    temp_r6 = var_r2 * 2;
    func_02009890(M2C_FIELD(arg3, s32 *, 0) + temp_r4, arg0, temp_r6);
    temp_r2 = M2C_FIELD(arg3, s32 *, 4);
    if (temp_r2 != 0) {
        func_020098bc(3, arg0, temp_r2 + temp_r4, temp_r6, 0x10);
    }
}
