/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020cf2a8();                   /* extern */

void func_020c3f64(s32 arg0, s32 arg1) {
    if (func_020cf2a8(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_020cf2a8(0xE, arg0, 0) != 0);
    }
}
