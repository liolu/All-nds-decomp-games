/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02012504();                   /* extern */

void func_0201bcd0(s32 arg0, s32 arg1) {
    if (func_02012504(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_02012504(0xE, arg0, 0) != 0);
    }
}
