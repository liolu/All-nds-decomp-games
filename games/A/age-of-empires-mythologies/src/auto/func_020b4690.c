/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
s32 func_020cc7f8();                        /* extern */
M2C_UNK func_020cc8bc();                    /* extern */

void func_020b4690(void *arg0, s32 arg1) {
    func_020cc8bc(arg1, arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = func_020cc7f8(arg1, func_02017714(0x12));
}
