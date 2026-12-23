/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02057424();                   /* extern */

void func_02050f20(s32 arg0) {
    if (func_02057424(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02057424(0xD, arg0, 0) != 0);
    }
}
