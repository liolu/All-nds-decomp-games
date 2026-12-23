/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02169590();                             /* extern */
s32 func_02169614();                             /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */

void func_02161b88(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_0216ae64();
    temp_r0                   = func_02169614(0x02FFFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_02169590(arg0) != 0)) {
        func_0216ae78(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
