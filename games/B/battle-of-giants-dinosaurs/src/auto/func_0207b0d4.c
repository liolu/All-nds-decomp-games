/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02078fa0();               /* extern */
M2C_UNK func_0207a4e8();          /* extern */
s32 func_0207b0ac();                                /* extern */

void func_0207b0d4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02078fa0(func_0207b0ac(), arg2, arg3);
    func_0207a4e8(M2C_FIELD(arg0, s32 *, 0x18), arg1, arg2, arg3);
}
