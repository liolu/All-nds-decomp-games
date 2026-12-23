/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_0210df14();              /* extern */

void func_0210de88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0210df14() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_0210df14(arg0, arg1, arg2, arg3) > 0);
    }
}
