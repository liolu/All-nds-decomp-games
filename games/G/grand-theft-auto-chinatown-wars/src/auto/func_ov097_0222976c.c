/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov097_022278a0();                /* extern */
M2C_UNK func_ov097_02227b6c();                /* extern */
M2C_UNK func_ov097_02228258();           /* extern */

void func_ov097_0222976c(void *arg0, s32 arg1, s32 arg2) {
    func_ov097_02228258(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    if (arg1 != 0) {
        func_ov097_02227b6c(arg0);
        return;
    }
    func_ov097_022278a0(arg0);
}
