/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144fc();                    /* extern */
M2C_UNK func_02114520();                            /* extern */
M2C_UNK func_0211fe74();               /* extern */

void func_0211e608(s32 arg0, s32 arg1, s32 arg2) {
    func_021144fc(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02114520();
    func_0211fe74(arg2, arg0, arg1);
}
