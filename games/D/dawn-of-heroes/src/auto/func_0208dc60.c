/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0209358c();                             /* extern */
s32 func_02093610();                             /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

void func_0208dc60(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_02094fc8();
    temp_r0                   = func_02093610(0x027FFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_0209358c(arg0) != 0)) {
        func_02094fdc(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
