#include "hwregs.h"
#include "m2c.h"

s32 OS_LockByWord(s32, s32, s32 *);

extern s32 OSi_AllocateCardBus;
s32 OS_UnlockByWord(s32, s32, s32 *);

extern s32 OSi_FreeCardBus;

void OS_UnlockCard(M2C_UNK arg0) {
    OS_UnlockByWord(arg0, 0x027FFFE0, &OSi_FreeCardBus);
}

void OS_LockCard(s32 lockId) {
    OS_LockByWord(lockId, 0x027FFFE0, &OSi_AllocateCardBus);
}

void OSi_FreeCartridgeBus(void) {
    *(u16 *) 0x04000204 |= 0x80;
}

void OSi_AllocateCartridgeBus(void) {
    *(u16 *) 0x04000204 &= ~0x80;
}