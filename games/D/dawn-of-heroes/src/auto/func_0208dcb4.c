/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02095490();                   /* extern */

void func_0208dcb4(s32 arg0) {
    if (func_02095490(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02095490(0xD, arg0, 0) != 0);
    }
}
