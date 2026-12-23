/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02113764();              /* extern */

void func_021136d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02113764() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_02113764(arg0, arg1, arg2, arg3) > 0);
    }
}
