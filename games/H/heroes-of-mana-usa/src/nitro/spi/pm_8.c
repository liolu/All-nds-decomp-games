#include "m2c.h"

s32 PXI_SendWordByFifo(s32, s32, s32);

void PMi_SendPxiData(s32 data) {
    do {

    } while (PXI_SendWordByFifo(8, data, 0) != 0);
}
