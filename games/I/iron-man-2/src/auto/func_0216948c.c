/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02169518();              /* extern */

void func_0216948c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02169518() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_02169518(arg0, arg1, arg2, arg3) > 0);
    }
}
