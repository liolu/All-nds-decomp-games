#include "m2c.h"
#include "system_state.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 PXI_SendWordByFifo(s32, s32, s32);

void TP_RequestSamplingAsync(void) {
    s32 irqState;
    s32 sent;

    irqState = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, 0x03000000, 0) >= 0) {
        sent = 1;
    } else {
        sent = 0;
    }
    if (sent == 0) {
        OS_RestoreInterrupts(irqState);
        TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags | 1);
        if (M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4) == NULL) {
            return;
        }
        M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4)(0, 4, 0);
        return;
    }
    TPi_Work.busyFlags  = (u16) (TPi_Work.busyFlags | 1);
    TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags & ~1);
    OS_RestoreInterrupts(irqState);
}
