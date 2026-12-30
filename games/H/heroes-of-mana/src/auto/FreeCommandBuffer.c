/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_FndAppendListObject(s32 *, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
extern M2C_UNK data_02037710;

void FreeCommandBuffer(s32 command) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    NNS_FndAppendListObject(&data_02037710, command);
    OS_RestoreInterrupts(irqState);
}
