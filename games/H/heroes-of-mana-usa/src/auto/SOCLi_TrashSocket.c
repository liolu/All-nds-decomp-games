/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 SOCLi_CleanupSocket();
extern s32 sSocketTrashList;

void SOCLi_TrashSocket(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (sSocketTrashList != 0) {
        do {
            SOCLi_CleanupSocket();
        } while (sSocketTrashList != 0);
    }
    OS_RestoreInterrupts(irqState);
}
