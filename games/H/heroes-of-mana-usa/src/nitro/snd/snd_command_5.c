#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 sFreeList;
s32 SND_CountFreeCommand();

s32 SND_CountReservedCommand();

s32 SND_CountReservedCommand(void) {
    s32 *command;
    s32 irqState;
    s32 count;

    irqState = OS_DisableInterrupts();
    count    = 0;
    command  = M2C_FIELD(&sFreeList, s32 **, 8);
    if (command != NULL) {
        do {
            command = *command;
            count += 1;
        } while (command != NULL);
    }
    OS_RestoreInterrupts(irqState);
    return count;
}

s32 SND_CountWaitingCommand(void) {
    s32 freeCount;

    freeCount = SND_CountFreeCommand();
    return (0x100 - freeCount) - SND_CountReservedCommand();
}
