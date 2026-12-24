/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */

void func_0204f878(s32 arg0, void *arg1) {
    func_01fff78c();
    if ((s32) M2C_FIELD(arg1, s16 *, 0x12) <= 0) {
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        M2C_FIELD(arg1, s8 *, 0x18)  = 0;
    }
}
