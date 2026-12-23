/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892a0();               /* extern */

void func_0208958c(s32 arg0, s32 arg1, s32 arg2) {
    func_020892a0(arg0, 0x33, arg2 | (arg1 << 0x1E));
    func_01fff724(arg0, 1);
}
