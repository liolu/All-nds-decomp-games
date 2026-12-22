/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02008ae8();                   /* extern */

void func_02000ee0(s32 arg0) {
    if (func_02008ae8(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02008ae8(0xD, arg0, 0) != 0);
    }
}
