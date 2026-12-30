#include "m2c.h"

extern s32 sUnlockFunc;
s32 MBi_ClearSendStatus();

void MB_AddGameInfo(void *gameStatus) {
    void *next;
    void *tail;

    tail = M2C_FIELD(&sUnlockFunc, void **, 0x18);
    if (tail == NULL) {
        M2C_FIELD(&sUnlockFunc, void **, 0x18) = gameStatus;
    } else {
        next = M2C_FIELD(tail, void **, 0x4BC);
        if (next != NULL) {
            do {
                tail = next;
                next = M2C_FIELD(next, void **, 0x4BC);
            } while (next != NULL);
        }
        M2C_FIELD(tail, void **, 0x4BC) = gameStatus;
    }
    M2C_FIELD(gameStatus, s32 *, 0x4BC) = 0;
}

void MB_InitSendGameInfoStatus(void) {
    M2C_FIELD(&sUnlockFunc, s32 *, 0x18) = 0;
    M2C_FIELD(&sUnlockFunc, s32 *, 0x1C) = 0;
    M2C_FIELD(&sUnlockFunc, s8 *, 0x24)  = 1;
    M2C_FIELD(&sUnlockFunc, s32 *, 0x14) = 0;
    MBi_ClearSendStatus();
}
