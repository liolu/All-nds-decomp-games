/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02018c64();                   /* extern */

void func_02013d64(s32 arg0) {
    if (func_02018c64(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02018c64(0xD, arg0, 0) != 0);
    }
}
