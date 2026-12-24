/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov104_02227140();                      /* extern */

void func_ov104_022270ec(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r3;

    if (arg1 != 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x98) | 0x10000;
    } else {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x98) & 0xFFFEFFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r3;
    if (arg2 != 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x98) | 0x20000;
    } else {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x98) & 0xFFFDFFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r2;
    func_ov104_02227140(arg0);
}
