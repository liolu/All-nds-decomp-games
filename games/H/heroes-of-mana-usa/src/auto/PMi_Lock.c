#include "engine.h"
#include "m2c.h"
#include "system_state.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

extern PMWork PMi_Work;

s32 PMi_Lock(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (PMi_Work.lock != 0) {
        OS_RestoreInterrupts(irqState);
        return 0;
    }
    PMi_Work.lock = 1;
    OS_RestoreInterrupts(irqState);
    return 1;
}
