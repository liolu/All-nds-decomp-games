/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020ed290();                   /* extern */

void func_020e2ae4(s32 arg0, s32 arg1) {
    if (func_020ed290(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_020ed290(0xE, arg0, 0) != 0);
    }
}
