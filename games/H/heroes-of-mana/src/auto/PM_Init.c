#include "hwregs.h"
#include "m2c.h"
#include "system_state.h"

extern u8 PMi_Work;
extern u8 data_0203a694;
void PMi_CommonCallback(void);
void PXI_Init(void);
s32 PXI_IsCallbackReady(s32 a, s32 b);
void PXI_SetFifoRecvCallback(s32 a, void *cb);
void OS_InitMutex(void *);

void PM_Init(void) {
    s32 i;
    if (*(u16 *) &PMi_Work != 0) {
        return;
    }
    *(u16 *) &PMi_Work          = 1;
    *(s32 *) (&PMi_Work + 0x18) = 0;
    *(s32 *) (&PMi_Work + 0x1C) = 0;
    PXI_Init();
    while (!PXI_IsCallbackReady(8, 1)) {
    }
    PXI_SetFifoRecvCallback(8, PMi_CommonCallback);
    for (i = 0; i < 5; i++) {
        PMi_ReadRegisterWork[i].done = 0;
    }
    OS_InitMutex(&data_0203a694);
    *(s32 *) (&PMi_Work + 0x10) = *(s32 *) HW_VBLANK_COUNT_BUF;
}
