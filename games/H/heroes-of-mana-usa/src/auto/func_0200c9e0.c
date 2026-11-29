/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 func_0200cac0(); /* extern */
M2C_UNK WaitByLoop();                        /* extern */

void func_0200c9e0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_0200cac0() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_0200cac0(arg0, arg1, arg2, arg3) > 0);
}
