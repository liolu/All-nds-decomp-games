/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02095490();                   /* extern */

void func_0208da58(s32 arg0, s32 arg1) {
    if (func_02095490(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_02095490(0xE, arg0, 0) != 0);
    }
}
