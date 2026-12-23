/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020558bc();              /* extern */

void func_02055830(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020558bc() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_020558bc(arg0, arg1, arg2, arg3) > 0);
    }
}
