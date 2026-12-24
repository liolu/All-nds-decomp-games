/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0220e668();                /* extern */

void func_ov000_0220e640(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0x20 | M2C_FIELD(arg0, s32 *, 0x24));
        return;
    }
    func_ov000_0220e668(arg0 + 0x134);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~0x20);
}
