#include "m2c.h"

M2C_UNK OSi_DoUnlockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_FreeCartridgeBus;

extern void func_0200cb2c();

// clang-format on
M2C_UNK OSi_DoTryLockByWord(M2C_UNK, s32, M2C_UNK *, M2C_UNK);

extern M2C_UNK OSi_AllocateCartridgeBus;

/* func_02006744 from projets/blue-dragon-awakened-shadow/src/donor/func_02006744.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void func_0200cb4c(void) {
    ldr r1, =func_0200cb2c
    bx r1
}
