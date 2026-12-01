#include "m2c.h"

M2C_UNK OSi_DoUnlockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_FreeCartridgeBus;

extern void OS_UnlockCartridge();

// clang-format on
M2C_UNK OSi_DoTryLockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_AllocateCartridgeBus;

void OS_UnlockCartridge(M2C_UNK arg0) {
    OSi_DoUnlockByWord(arg0, 0x027FFFE8, &OSi_FreeCartridgeBus, 1);
}
