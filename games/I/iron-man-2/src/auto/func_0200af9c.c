/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200974c();              /* extern */
s32 func_0200b7f0();                             /* extern */
M2C_UNK func_0200b8a4();                    /* extern */

void func_0200af9c(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_r0                   = func_0200974c(M2C_FIELD(arg0, s32 *, 8), -4, func_0200b7f0(arg1), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_0200b8a4(temp_r0, arg1);
}
