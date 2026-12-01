#include "m2c.h"

M2C_UNK OSi_DoUnlockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_FreeCartridgeBus;

extern void OS_UnlockCartridge();

// clang-format on
M2C_UNK OSi_DoTryLockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_AllocateCartridgeBus;

/* func_0200c4f8 from projets/rayman-rr/src/auto/func_0200c4f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void OS_UnLockCartridge(void) {
    ldr r1, =OS_UnlockCartridge
    bx r1
}
