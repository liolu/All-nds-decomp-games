/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02088850();              /* extern */

void func_020887c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02088850() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_02088850(arg0, arg1, arg2, arg3) > 0);
    }
}
