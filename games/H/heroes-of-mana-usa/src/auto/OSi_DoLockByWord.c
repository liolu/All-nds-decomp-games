#include "m2c.h"

s32 OSi_DoTryLockByWord();
s32 WaitByLoop();

void OSi_DoLockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc, s32 disableFiq) {
    if (OSi_DoTryLockByWord() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (OSi_DoTryLockByWord(lockId, lockWord, ctrlFunc, disableFiq) > 0);
}
