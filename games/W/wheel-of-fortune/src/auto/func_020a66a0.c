/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020aed38();                   /* extern */

void func_020a66a0(s32 arg0, s32 arg1) {
    if (func_020aed38(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_020aed38(0xE, arg0, 0) != 0);
    }
}
