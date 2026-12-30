/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct StrmPlayer {
    u8 pad_0[0x110];
    s32 flags;
    u8 pad_114[0x58];
    void (*cancelFunc)(struct StrmPlayer *);
} StrmPlayer;

typedef struct StrmThreadWork {
    u8 pad_0[0x4C8];
    u8 mutex[0x18];
} StrmThreadWork;

s32 OS_LockMutex();
s32 NNS_SndStrmStop();
s32 SndArcStrm_ShutdownPlayer();
s32 OS_UnlockMutex();
extern StrmThreadWork *sArcStrmThreadActive;
extern M2C_UNK data_02037f88;

void SndArcStrm_ForceStopStrm(StrmPlayer *player) {
    OS_LockMutex(&data_02037f88);
    if (sArcStrmThreadActive != NULL) {
        OS_LockMutex(sArcStrmThreadActive->mutex);
    }
    if (GET_SBITS(player->flags, 1, 1) != 0) {
        NNS_SndStrmStop(player);
    }
    if (GET_SBITS(player->flags, 0, 1) != 0) {
        player->cancelFunc(player);
    }
    SndArcStrm_ShutdownPlayer(player);
    OS_UnlockMutex(&data_02037f88);
    if (sArcStrmThreadActive == NULL) {
        return;
    }
    OS_UnlockMutex(sArcStrmThreadActive->mutex);
}
