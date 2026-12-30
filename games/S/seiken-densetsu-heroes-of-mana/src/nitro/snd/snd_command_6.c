#include "m2c.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 SNDi_CallAlarmHandler(s32);

void PxiFifoCallback(s32 tag, s32 data) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    SNDi_CallAlarmHandler(data);
    OS_RestoreInterrupts(irqState);
}
