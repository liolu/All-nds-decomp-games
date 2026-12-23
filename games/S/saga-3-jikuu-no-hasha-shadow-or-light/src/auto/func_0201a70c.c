/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02012504();                   /* extern */

void func_0201a70c(s32 arg0) {
    if (func_02012504(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02012504(0xD, arg0, 0) != 0);
    }
}
