/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0208d9bc();                   /* extern */

void func_02092bb8(s32 arg0) {
    if (func_0208d9bc(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_0208d9bc(0xD, arg0, 0) != 0);
    }
}
