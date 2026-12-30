/* compiler: 1.2/sp3 */
#include "m2c.h"
void FreeCommandBuffer(void *);
void *NNS_FndGetNextListObject(void *, void *);
void NNS_FndRemoveListObject(void *, void *);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);

void RemoveCommandByPlayer(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = OS_DisableInterrupts();
    cur = NNS_FndGetNextListObject(list, NULL);
    while (cur != NULL) {
        next = NNS_FndGetNextListObject(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            NNS_FndRemoveListObject(list, cur);
            FreeCommandBuffer(cur);
        }
        cur = next;
    }
    OS_RestoreInterrupts(irq);
}
