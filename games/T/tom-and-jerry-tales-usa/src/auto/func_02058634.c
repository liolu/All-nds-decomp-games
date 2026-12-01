#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);
s32 PXI_SendWordByFifo(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02058634(M2C_UNK arg0, M2C_UNK arg1) {
    if (PXI_SendWordByFifo(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (PXI_SendWordByFifo(0xE, arg0, 0) != 0);
}
