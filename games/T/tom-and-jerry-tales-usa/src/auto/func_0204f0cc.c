#include "m2c.h"

M2C_UNK WaitByLoop();
s32 func_0204f1ac();

void func_0204f0cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_0204f1ac() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_0204f1ac(arg0, arg1, arg2, arg3) > 0);
}
