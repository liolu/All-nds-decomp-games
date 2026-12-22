#include "m2c.h"

M2C_UNK func_0200dea0();                /* extern */
M2C_UNK func_0200fde8();                            /* extern */
M2C_UNK func_0200fdfc();                            /* extern */

void func_02010c64(s32 arg0, s32 arg1, s32 arg2) {
    func_0200fde8();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0200dea0(arg0 + 0x3C + (arg1 * 4), 4);
    func_0200fdfc();
}
