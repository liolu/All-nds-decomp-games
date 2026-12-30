/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct StrmPlayer {
    u8 pad_0[0x120];
    s32 allocCount;
    s8 playing;
    u8 pad_125[0x7];
    s32 data;
    s32 dataSize;
} StrmPlayer;

typedef struct StrmThreadWork {
    u8 pad_0[0x4C8];
    u8 mutex[0x18];
} StrmThreadWork;

s32 NNS_SndStrmFreeChannel();
s32 OS_LockMutex();
s32 SndArcStrm_ForceStopStrm();
s32 OS_UnlockMutex();
extern StrmThreadWork *sArcStrmThreadActive;
extern M2C_UNK data_02037f88;

void SndArcStrm_DisposeCallback(s32 data, s32 size, StrmPlayer *player) {
    if (data != player->data) {
        return;
    }
    OS_LockMutex(&data_02037f88);
    if (sArcStrmThreadActive != NULL) {
        OS_LockMutex(sArcStrmThreadActive->mutex);
    }
    SndArcStrm_ForceStopStrm(player);
    player->data     = 0;
    player->dataSize = 0;
    player->playing  = 0;
    if (player->allocCount > 0) {
        NNS_SndStrmFreeChannel(player);
        player->allocCount = 0;
    }
    OS_UnlockMutex(&data_02037f88);
    if (sArcStrmThreadActive == NULL) {
        return;
    }
    OS_UnlockMutex(sArcStrmThreadActive->mutex);
}
