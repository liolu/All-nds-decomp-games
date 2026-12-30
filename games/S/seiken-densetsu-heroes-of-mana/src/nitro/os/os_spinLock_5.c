#include "m2c.h"

M2C_UNK OS_LockByWord(M2C_UNK, s32, M2C_UNK *);

extern M2C_UNK OSi_AllocateCardBus;
M2C_UNK OS_UnlockByWord(M2C_UNK, s32, M2C_UNK *);

extern M2C_UNK OSi_FreeCardBus;

void OS_UnlockCard(M2C_UNK arg0) {
    OS_UnlockByWord(arg0, 0x027FFFE0, &OSi_FreeCardBus);
}

void OS_LockCard(M2C_UNK arg0) {
    OS_LockByWord(arg0, 0x027FFFE0, &OSi_AllocateCardBus);
}

void OSi_FreeCartridgeBus(void) {
    *(u16 *) 0x04000204 |= 0x80;
}

void OSi_AllocateCartridgeBus(void) {
    *(u16 *) 0x04000204 &= ~0x80;
}
