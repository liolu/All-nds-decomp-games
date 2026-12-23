/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020014a4();               /* extern */

void func_0203554c(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        func_020014a4(M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 0x2002), arg2, 0x2000);
        return;
    }
    func_020014a4(M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x202), arg2, 0x200);
}
