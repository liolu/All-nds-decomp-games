#include "m2c.h"

M2C_UNK func_0204f1ac(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK func_0204f264;

extern void OS_TryLockCartridge();

// clang-format on
M2C_UNK OSi_DoTryLockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_AllocateCartridgeBus;

void OS_TryLockCartridge(M2C_UNK arg0) {
    func_0204f1ac(arg0, 0x027FFFE8, &func_0204f264, 1);
}
