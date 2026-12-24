/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0220e60c();                /* extern */

void func_ov000_0220e5e8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0x24));
        return;
    }
    func_ov000_0220e60c(arg0 + 0xF4);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~0x10);
}
