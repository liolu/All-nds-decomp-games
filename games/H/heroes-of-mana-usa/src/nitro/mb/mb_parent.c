#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern void *mbc;

void MB_CommSetParentStateCallback(s32 callback) {
    s32 irqState;

    irqState                      = OS_DisableInterrupts();
    M2C_FIELD(mbc, s32 *, 0x14E4) = callback;
    OS_RestoreInterrupts(irqState);
}
