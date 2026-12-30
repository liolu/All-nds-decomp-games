#include "hwregs.h"
#include "m2c.h"

s32 OS_LockByWord(s32, s32, s32 *);

extern s32 OSi_AllocateCardBus;
s32 OS_UnlockByWord(s32, s32, s32 *);

extern s32 OSi_FreeCardBus;

void OSi_AllocateCartridgeBus(void) {
    *(u16 *) REG_EXMEMCNT_ADDR &= ~0x80;
}

void OSi_FreeCartridgeBus(void) {
    *(u16 *) REG_EXMEMCNT_ADDR |= 0x80;
}

void OS_LockCard(s32 lockId) {
    OS_LockByWord(lockId, 0x027FFFE0, &OSi_AllocateCardBus);
}

void OS_UnlockCard(s32 lockId) {
    OS_UnlockByWord(lockId, 0x027FFFE0, &OSi_FreeCardBus);
}
