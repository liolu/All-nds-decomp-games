/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c270();               /* extern */
void *func_0205c42c();                           /* extern */
M2C_UNK func_02092d60();            /* extern */
M2C_UNK func_02092e1c();            /* extern */

void func_0205c230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    void *temp_r0;
    void *temp_r4;

    sp0     = arg2;
    temp_r0 = func_0205c42c(1);
    temp_r4 = temp_r0;
    if (arg3 != 0) {
        func_02092e1c(arg3, temp_r4 + 0x18, 0xA);
    } else {
        func_02092d60(temp_r0 + 0x18, 0, 0xA);
    }
    M2C_FIELD(temp_r4, s8 *, 0x22) = (s8) arg4;
    func_0205c270(arg0, arg1, sp0);
}
