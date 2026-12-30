#include "m2c.h"

s32 WaitByLoop(s32);
s32 PXI_SendWordByFifo(s32, s32, s32);

void CTRDGi_SendtoPxi(s32 data) {
    if (PXI_SendWordByFifo(0xD, data, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (PXI_SendWordByFifo(0xD, data, 0) != 0);
}
