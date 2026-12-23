/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210fb2c();                   /* extern */

void func_021078bc(s32 arg0) {
    if (func_0210fb2c(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_0210fb2c(0xD, arg0, 0) != 0);
    }
}
