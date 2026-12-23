/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02055928();                             /* extern */
s32 func_020559ac();                             /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */

void func_02050ecc(s32 arg0, void *arg1) {
    s32 temp_r0;

loop_1:
    M2C_FIELD(arg1, s32 *, 4) = func_020570e4();
    temp_r0                   = func_020559ac(0x027FFFE8) & 0x40;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    if ((temp_r0 == 0) && (func_02055928(arg0) != 0)) {
        func_020570f8(M2C_FIELD(arg1, s32 *, 4));
        WaitByLoop(1);
        goto loop_1;
    }
}
