/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */

void func_020da120(s32 arg0, void *arg1) {
    s8 temp_r2;

    func_01fff78c();
    temp_r2 = M2C_FIELD(arg1, s8 *, 0x19);
    if (((s32) temp_r2 > 1) && !(7 & M2C_FIELD(arg1, u16 *, 0x16))) {
        M2C_FIELD(arg1, s8 *, 0x19) = (s8) (temp_r2 - 1);
    }
}
