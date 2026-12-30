/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
typedef struct {
    N *head;
    s32 tag;
    s32 p8;
    s32 pc;
    N *tail;
    s32 idx;
    s32 p18;
    s32 cnt;
} FL;
extern FL sFreeList[];
extern N *sWaitingCommandListQueue[];
u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32);
s32 SNDi_GetFinishedCommandTag(void);
void OS_SpinWait(s32);
N *SND_RecvCommandReply(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = OS_DisableInterrupts();
    if (flag & 1) {
        if (sFreeList->tag == SNDi_GetFinishedCommandTag()) {
            do {
                OS_RestoreInterrupts(irq);
                OS_SpinWait(100);
                irq = OS_DisableInterrupts();
            } while (sFreeList->tag == SNDi_GetFinishedCommandTag());
        }
    } else {
        if (sFreeList->tag == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(irq);
            return 0;
        }
    }
    i              = sFreeList->idx;
    n              = sWaitingCommandListQueue[i];
    sFreeList->idx = i + 1;
    if (sFreeList->idx > 8) {
        sFreeList->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (sFreeList->tail != 0) {
        sFreeList->tail->next = n;
    } else {
        sFreeList->head = n;
    }
    sFreeList->tail = last;
    sFreeList->cnt--;
    sFreeList->tag++;
    OS_RestoreInterrupts(irq);
    return n;
}
