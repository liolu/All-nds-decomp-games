#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 sFreeList;

s32 AllocCommand(void) {
    s32 *next;
    s32 *command;
    s32 irqState;

    irqState = OS_DisableInterrupts();
    command  = M2C_FIELD(&sFreeList, s32 **, 0);
    if (command == NULL) {
        OS_RestoreInterrupts(irqState);
        return 0;
    }
    next                             = *command;
    M2C_FIELD(&sFreeList, s32 **, 0) = next;
    if (next == NULL) {
        M2C_FIELD(&sFreeList, s32 *, 0x10) = 0;
    }
    OS_RestoreInterrupts(irqState);
    return (s32) command;
}
