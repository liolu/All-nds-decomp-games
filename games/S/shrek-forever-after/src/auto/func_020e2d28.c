/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020ed290();                   /* extern */

void func_020e2d28(s32 arg0) {
    if (func_020ed290(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_020ed290(0xD, arg0, 0) != 0);
    }
}
