#include "engine.h"
#include "m2c.h"
#include "system_state.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

void TP_SetCallback(s32 newCallback) {
    s32 irqState;

    irqState          = OS_DisableInterrupts();
    TPi_Work.callback = newCallback;
    OS_RestoreInterrupts(irqState);
}
