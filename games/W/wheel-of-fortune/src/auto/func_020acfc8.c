/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_020ad054();              /* extern */

void func_020acfc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020ad054() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_020ad054(arg0, arg1, arg2, arg3) > 0);
    }
}
