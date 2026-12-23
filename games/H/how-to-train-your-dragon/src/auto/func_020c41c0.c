/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020cf2a8();                   /* extern */

void func_020c41c0(s32 arg0) {
    if (func_020cf2a8(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_020cf2a8(0xD, arg0, 0) != 0);
    }
}
