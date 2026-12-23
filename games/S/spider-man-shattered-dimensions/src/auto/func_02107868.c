/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210df88();                             /* extern */
s32 func_0210e00c();                             /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */

void func_02107868(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_0210f764();
    temp_r0                   = func_0210e00c(0x02FFFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_0210df88(arg0) != 0)) {
        func_0210f778(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
