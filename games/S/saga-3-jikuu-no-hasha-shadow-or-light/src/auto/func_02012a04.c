/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02012a90();              /* extern */

void func_02012a04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02012a90() > 0) {
        do {
            WaitByLoop(0x400);
        } while (func_02012a90(arg0, arg1, arg2, arg3) > 0);
    }
}
