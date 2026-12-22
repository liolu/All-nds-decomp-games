/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020015d8();                             /* extern */
s32 func_0200164c();                             /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */

void func_02000f34(s32 arg0, void *arg1) {
loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_02002bec();
    M2C_FIELD(arg1, s32 *, 0) = (s32) (func_020015d8(0x027FFFE8) & 0x40);
    if ((M2C_FIELD(arg1, s32 *, 0) == 0) && (func_0200164c(arg0) != 0)) {
        func_02002c00(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
