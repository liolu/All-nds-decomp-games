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
u32 func_0200fa98(void);
void func_0200faac(u32);
s32 SNDi_GetFinishedCommandTag(void);
void OS_SpinWait(s32);
N *SND_RecvCommandReply(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = func_0200fa98();
    if (flag & 1) {
        if (sFreeList->tag == SNDi_GetFinishedCommandTag()) {
            do {
                func_0200faac(irq);
                OS_SpinWait(100);
                irq = func_0200fa98();
            } while (sFreeList->tag == SNDi_GetFinishedCommandTag());
        }
    } else {
        if (sFreeList->tag == SNDi_GetFinishedCommandTag()) {
            func_0200faac(irq);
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
    func_0200faac(irq);
    return n;
}
