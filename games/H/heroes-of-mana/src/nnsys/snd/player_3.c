#include "m2c.h"

typedef struct NNSSndSeqPlayer {
    u8 pad_0[0x2C];
    u8 status;
    u8 pad_2D[0xF];
    u8 playerNo;
} NNSSndSeqPlayer;

s32 ShutdownPlayer(void *);

s32 SND_StopSeq(u8);

s32 SND_SetPlayerVolume(u8, s32);

void ForceStopSeq(NNSSndSeqPlayer *seqPlayer) {
    if (seqPlayer->status == 2) {
        SND_SetPlayerVolume(seqPlayer->playerNo, -723);
    }
    SND_StopSeq(seqPlayer->playerNo);
    ShutdownPlayer(seqPlayer);
}
