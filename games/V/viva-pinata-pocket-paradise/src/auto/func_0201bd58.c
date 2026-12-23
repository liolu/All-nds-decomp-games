/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207814c();                    /* extern */
s32 func_0207819c();                             /* extern */

void func_0201bd58(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                      = func_0207819c(arg1);
    temp_r0                      = func_0207819c(M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    func_0207814c(temp_r0, temp_r4);
}
