/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02008508();              /* extern */
s32 func_0200a6b4();                             /* extern */
M2C_UNK func_0200a78c();                    /* extern */

void func_02009e64(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_r0                   = func_02008508(M2C_FIELD(arg0, s32 *, 8), 4, func_0200a6b4(arg1), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_0200a78c(temp_r0, arg1);
}
