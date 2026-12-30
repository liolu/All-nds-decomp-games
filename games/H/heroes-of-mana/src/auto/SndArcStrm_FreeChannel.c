/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct StrmPlayer {
    u8 pad_0[0x120];
    s32 allocCount;
} StrmPlayer;

s32 NNS_SndStrmFreeChannel();

void SndArcStrm_FreeChannel(StrmPlayer *player) {
    if (player->allocCount == 0) {
        return;
    }
    if (--player->allocCount != 0) {
        return;
    }
    NNS_SndStrmFreeChannel(player);
}
