/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210fb2c();                   /* extern */

void func_02107678(s32 arg0, s32 arg1) {
    if (func_0210fb2c(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_0210fb2c(0xE, arg0, 0) != 0);
    }
}
