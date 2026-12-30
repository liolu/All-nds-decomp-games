#include "m2c.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

extern s32 CARDi_IsPulledOutFlag;
extern s32 CARDi_PulledOutCallback;

void CARD_InitPulledOutCallback(void) {
    PXI_Init();
    PXI_SetFifoRecvCallback(0xE, &CARDi_PulledOutCallback);
    M2C_FIELD(&CARDi_IsPulledOutFlag, s32 *, 4) = 0;
}
