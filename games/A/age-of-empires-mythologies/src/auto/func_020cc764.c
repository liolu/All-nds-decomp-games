/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020204bc();               /* extern */

void func_020cc764(s32 arg0, s32 arg1) {
    func_020204bc(arg0, arg1, 0x20);
    func_020204bc(arg0, arg1 + 4, 0x20);
}
