/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void SND_RecvCommandReply(s32);
void DC_FlushRange(void *, u32);
s32 PXI_SendWordByFifo(s32, s32, s32);
void OS_SpinWait(s32);
void RequestCommandProc(void);

typedef struct {
    s32 head;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} SndFreeList;

extern SndFreeList sFreeList;
extern u8 sCommandArray[];
extern s32 sWaitingCommandListQueue[];

s32 SND_FlushCommand(s32 flags) {
    s32 saved;
    u32 i;
    u32 val;

    saved = OS_DisableInterrupts();
    if (sFreeList.f8 == 0) {
        OS_RestoreInterrupts(saved);
        return 1;
    }
    if (sFreeList.f1C >= 8) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(saved);
            return 0;
        }
        do {
            SND_RecvCommandReply(1);
        } while (sFreeList.f1C >= 8);
    }
    DC_FlushRange(sCommandArray, 0x1800);
    if (PXI_SendWordByFifo(7, sFreeList.f8, 0) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(saved);
            return 0;
        }
        while (PXI_SendWordByFifo(7, sFreeList.f8, 0) < 0) {
            OS_RestoreInterrupts(saved);
            OS_SpinWait(0x64);
            saved = OS_DisableInterrupts();
        }
    }
    if (flags & 2) {
        RequestCommandProc();
    }
    sWaitingCommandListQueue[sFreeList.f18] = sFreeList.f8;
    sFreeList.f18 += 1;
    if (sFreeList.f18 > 8) {
        sFreeList.f18 = 0;
    }
    sFreeList.f8 = 0;
    sFreeList.fC = 0;
    sFreeList.f1C++;
    sFreeList.f20++;
    OS_RestoreInterrupts(saved);
    return 1;
}
