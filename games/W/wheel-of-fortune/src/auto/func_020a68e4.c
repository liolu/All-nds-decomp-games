/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020aed38();                   /* extern */

void func_020a68e4(s32 arg0) {
    if (func_020aed38(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_020aed38(0xD, arg0, 0) != 0);
    }
}
