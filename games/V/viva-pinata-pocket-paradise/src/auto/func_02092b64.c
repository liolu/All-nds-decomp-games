/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
s32 func_0208a3a8();                             /* extern */
s32 func_0208a42c();                             /* extern */

void func_02092b64(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_01fff934();
    temp_r0                   = func_0208a42c(0x027FFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_0208a3a8(arg0) != 0)) {
        func_01fff948(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
