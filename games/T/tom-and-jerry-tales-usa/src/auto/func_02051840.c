#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);
M2C_UNK OS_WaitIrq(M2C_UNK, M2C_UNK);

void func_02051840(void) {
    WaitByLoop(1);
    OS_WaitIrq(1, 1);
}
