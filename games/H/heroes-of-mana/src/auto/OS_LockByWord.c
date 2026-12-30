#include "m2c.h"

s32 OSi_DoLockByWord(s32, s32, s32, s32);

void OS_LockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc) {
    OSi_DoLockByWord(lockId, lockWord, ctrlFunc, 0);
}
