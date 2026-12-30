#include "m2c.h"

s32 WaitByLoop(s32);
s32 PXI_SendWordByFifo(s32, s32, s32);

void CARDi_SendtoPxi(s32 data, s32 unused) {
    if (PXI_SendWordByFifo(0xE, data, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(unused);
    } while (PXI_SendWordByFifo(0xE, data, 0) != 0);
}
