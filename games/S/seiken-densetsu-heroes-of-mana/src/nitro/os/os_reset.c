#include "m2c.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

extern M2C_UNK data_0203a790;
extern s32 OSi_CommonCallback;

void OS_InitReset(void) {
    if (M2C_FIELD(&data_0203a790, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0203a790, u16 *, 0) = 1U;
    PXI_Init();
    do {

    } while (PXI_IsCallbackReady(0xC, 1) == 0);
    PXI_SetFifoRecvCallback(0xC, &OSi_CommonCallback);
}