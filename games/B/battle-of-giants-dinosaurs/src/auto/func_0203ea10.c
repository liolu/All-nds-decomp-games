/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0203ea9c();              /* extern */

void func_0203ea10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0203ea9c() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_0203ea9c(arg0, arg1, arg2, arg3) > 0);
    }
}
