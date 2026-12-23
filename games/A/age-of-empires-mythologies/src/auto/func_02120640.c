/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_021137d0();                             /* extern */
s32 func_02113854();                             /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

void func_02120640(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_02114e50();
    temp_r0                   = func_02113854(0x027FFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_021137d0(arg0) != 0)) {
        func_02114e64(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
