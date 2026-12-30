#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 sFreeList;

s32 SND_IsFinishedCommandTag(s32 tag) {
    s32 irqState;
    s32 finished;

    irqState = OS_DisableInterrupts();
    if ((u32) tag > (u32) M2C_FIELD(&sFreeList, u32 *, 4)) {
        if ((u32) (tag - M2C_FIELD(&sFreeList, u32 *, 4)) < 0x80000000U) {
            finished = 0;
        } else {
            finished = 1;
        }
    } else if ((u32) (M2C_FIELD(&sFreeList, u32 *, 4) - tag) < 0x80000000U) {
        finished = 1;
    } else {
        finished = 0;
    }
    OS_RestoreInterrupts(irqState);
    return finished;
}
