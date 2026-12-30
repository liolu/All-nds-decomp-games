#include "m2c.h"

s32 OSi_DoUnlockByWord(s32, s32, s32, s32);

void OS_UnlockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc) {
    OSi_DoUnlockByWord(lockId, lockWord, ctrlFunc, 0);
}
