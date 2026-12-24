#include "m2c.h"

M2C_UNK func_0207ee6c(); /* extern */
M2C_UNK func_0207ef2c();                /* extern */

void func_0206cde8(void *arg0, s32 arg1, s32 arg2) {
    func_0207ef2c(arg0 + 0x18, 0);
    if (arg1 <= 0) {
        return;
    }
    if (arg1 >= 0xC0) {
        return;
    }
    if (arg2 <= 0) {
        return;
    }
    if (arg2 >= 0x100) {
        return;
    }
    func_0207ee6c(arg0 + 0x18, M2C_FIELD(arg0, u8 *, 0x84), 0xC0004000, arg1, arg2, 2, 0, 0);
}
