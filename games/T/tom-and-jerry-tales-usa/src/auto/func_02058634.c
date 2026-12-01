#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);
s32 func_0205364c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02058634(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0205364c(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0205364c(0xE, arg0, 0) != 0);
}
