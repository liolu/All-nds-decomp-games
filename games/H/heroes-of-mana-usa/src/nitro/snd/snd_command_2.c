#include "engine.h"
#include "m2c.h"

s32 SND_RecvCommandReply();

s32 SND_IsFinishedCommandTag();

s32 RequestCommandProc();
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 sFreeList;

void SND_WaitForCommandProc(s32 tag) {
    if (SND_IsFinishedCommandTag() != 0) {
        return;
    }
    do {

    } while (SND_RecvCommandReply(0) != 0);
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    RequestCommandProc();
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    do {
        SND_RecvCommandReply(1);
    } while (SND_IsFinishedCommandTag(tag) == 0);
}

s32 SND_GetCurrentCommandTag(void) {
    s32 irqState;
    s32 tag2;

    irqState = OS_DisableInterrupts();
    if (M2C_FIELD(&sFreeList, s32 *, 8) == 0) {
        tag2 = M2C_FIELD(&sFreeList, s32 *, 4);
    } else {
        tag2 = M2C_FIELD(&sFreeList, s32 *, 0x20);
    }
    OS_RestoreInterrupts(irqState);
    return tag2;
}
