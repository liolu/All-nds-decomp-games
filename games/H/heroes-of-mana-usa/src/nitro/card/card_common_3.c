#include "m2c.h"

extern s32 *cardi_common;
s32 OS_LockCard(s32);

s32 CARDi_LockResource(s32, s32);
s32 OS_UnlockCard();

s32 CARDi_UnlockResource(s32, s32);

s32 CARD_GetResultCode(void) {
    return *cardi_common;
}

void CARD_LockRom(s32 lockId) {
    CARDi_LockResource(lockId, 1);
    OS_LockCard(lockId);
}

void CARD_UnlockRom(s32 lockId) {
    OS_UnlockCard();
    CARDi_UnlockResource(lockId, 1);
}

void CARD_LockBackup(s32 lockId) {
    CARDi_LockResource(lockId, 2);
}

void CARD_UnlockBackup(s32 lockId) {
    CARDi_UnlockResource(lockId, 2);
}
