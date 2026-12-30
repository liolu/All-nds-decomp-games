/* compiler: 2.0/sp1p5  */
#include "m2c.h"

s32 OSi_DoUnlockByWord(s32, s32, s32 *, s32);

extern s32 OSi_FreeCartridgeBus;
extern void OS_UnlockCartridge();
// clang-format on
s32 OSi_DoTryLockByWord(s32, s32, s32 *, s32);

extern s32 OSi_AllocateCartridgeBus;

void OS_UnlockCartridge(s32 lockId) {
    OSi_DoUnlockByWord(lockId, 0x027FFFE8, &OSi_FreeCartridgeBus, 1);
}

/* func_02006744 from projets/blue-dragon-awakened-shadow/src/donor/func_02006744.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void OS_UnLockCartridge(void) {
    ldr r1, =OS_UnlockCartridge
    bx r1
}

void OS_TryLockCartridge(s32 lockId) {
    OSi_DoTryLockByWord(lockId, 0x027FFFE8, &OSi_AllocateCartridgeBus, 1);
}
