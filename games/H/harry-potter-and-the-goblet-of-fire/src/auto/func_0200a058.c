/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02008ae8();                   /* extern */

void func_0200a058(s32 arg0, s32 arg1) {
    if (func_02008ae8(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_02008ae8(0xE, arg0, 0) != 0);
    }
}
