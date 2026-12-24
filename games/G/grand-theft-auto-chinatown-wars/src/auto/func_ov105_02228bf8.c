/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov105_02228b80();                      /* extern */

void func_ov105_02228bf8(void *arg0, s32 arg1) {
    s32 var_r2;

    if (arg1 != 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x98) | 0x200000;
    } else {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x98) & 0xFFDFFFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r2;
    func_ov105_02228b80(arg0);
}
