#include "m2c.h"

s32 func_0203366c();                    /* extern */
M2C_UNK func_0203650c();                /* extern */
M2C_UNK func_0203675c(); /* extern */

void func_0204a7d4(void *arg0) {
    func_0203650c(arg0 + 0x184, 0);
    func_0203675c(1, 0, 0x18000, 0x24000, arg0 + 0xCA8);
    if (func_0203366c(M2C_FIELD(arg0, s32 *, 0xC9C), 2) != 0) {
        func_0203675c(1, 0, 0x13000, 0x68000, arg0 + 0xCE0);
    }
    if (func_0203366c(M2C_FIELD(arg0, s32 *, 0xC9C), 1) == 0) {
        return;
    }
    func_0203675c(1, 0, 0x8B000, 0x68000, arg0 + 0xD18);
}
