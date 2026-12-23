/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_020b60f0();                            /* extern */
M2C_UNK func_020b689c();                      /* extern */
s32 func_020cc7f8();                        /* extern */
M2C_UNK func_020cc8bc();                    /* extern */

void func_020b696c(void *arg0, s32 arg1) {
    func_020b60f0();
    func_020cc8bc(arg1, arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x20) = func_020cc7f8(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x40) = func_020cc7f8(arg1, func_02017714(6));
    func_020b689c(arg0);
}
