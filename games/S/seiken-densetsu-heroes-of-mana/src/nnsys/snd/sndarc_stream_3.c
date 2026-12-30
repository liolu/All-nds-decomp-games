#include "engine.h"
#include "m2c.h"

s32 NNS_FndGetNextListObject(s32, s32);
void NNS_FndRemoveListObject(s32, s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

s32 ReadCommandBuffer(s32 list) {
    s32 command;
    s32 irqState;
    void *next;

    irqState = OS_DisableInterrupts();
    command  = NNS_FndGetNextListObject(list, 0);
    if (command != 0) {
        NNS_FndRemoveListObject(list, command);
        next = M2C_FIELD(command, void **, 8);
        M2C_FIELD(next, s32 *, 0x11C) -= 1;
    }
    OS_RestoreInterrupts(irqState);
    return command;
}
