#include "engine.h"
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MI_CpuCopy8(s32, s32, s32);
s32 IsChildAidValid(s32);
extern s32 mbc;

s32 MB_CommGetChildUser(s32 childAid) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if ((mbc != 0) && (IsChildAidValid(childAid) != 0)) {
        MI_CpuCopy8(((childAid - 1) * 0x16) + (mbc + 0x1340), mbc + 0x1772, 0x16);
        OS_RestoreInterrupts(irqState);
        return mbc + 0x1772;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}

s32 MB_CommIsBootable(s32 childAid) {
    if ((mbc != 0) && (IsChildAidValid(childAid) != 0) && (M2C_FIELD((mbc + ((childAid - 1) * 4)), s32 *, 0x14E8) == 7)) {
        return 1;
    }
    return 0;
}
