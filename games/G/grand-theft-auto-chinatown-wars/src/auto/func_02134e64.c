/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02134ef0();              /* extern */

void func_02134e64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02134ef0() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_02134ef0(arg0, arg1, arg2, arg3) > 0);
    }
}
