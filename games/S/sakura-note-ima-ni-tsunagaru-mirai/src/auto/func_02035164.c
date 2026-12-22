#include "m2c.h"

M2C_UNK func_0200f3ac();       /* extern */

void func_02035164(s32 arg0, s32 arg1) {
    func_0200f3ac(arg0 + 0x94C + (arg1 << 0xA), 0, 0x400);
    func_0200f3ac(arg0 + 0x154C + (arg1 << 9), 0, 0x200);
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x1B4C) = 0;
}
