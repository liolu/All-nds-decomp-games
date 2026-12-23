/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020378d0();               /* extern */
M2C_UNK func_0216ba30();                    /* extern */
M2C_UNK func_0216c1a0();                         /* extern */

void func_02037924(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020378d0(arg0, arg2, arg3);
    func_0216ba30(arg0, arg0 + arg1);
    func_0216c1a0(arg0);
}
