#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 *sFreeList;

s32 SND_CountFreeCommand(void) {
    s32 *command;
    s32 irqState;
    s32 count;

    irqState = OS_DisableInterrupts();
    count    = 0;
    command  = sFreeList;
    if (command != NULL) {
        do {
            command = *command;
            count += 1;
        } while (command != NULL);
    }
    OS_RestoreInterrupts(irqState);
    return count;
}
