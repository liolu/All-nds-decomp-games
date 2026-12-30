#include "m2c.h"
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
u16 OS_ReadOwnerOfLockWord(void *);
s32 OS_TryLockCartridge(u32);
void WaitByLoop(s32);

void CTRDGi_LockByProcessor(u32 a, u32 *b) {
    while (1) {
        b[1] = OS_DisableInterrupts();
        b[0] = OS_ReadOwnerOfLockWord((void *) 0x27fffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (OS_TryLockCartridge(a) == 0) {
            return;
        }
        OS_RestoreInterrupts(b[1]);
        WaitByLoop(1);
    }
}
