/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004514();            /* extern */

void func_020a6ed4(s32 arg0, void *arg1) {
    void *var_r1;

    if (((u32) (M2C_FIELD(arg1, s32 *, 0) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg1 + 2;
    } else {
        var_r1 = M2C_FIELD(arg1, void **, 8);
    }
    func_02004514(arg0 + 4, var_r1, 0x14);
}
