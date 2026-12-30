#include "m2c.h"

typedef struct PlayerHeap PlayerHeap;

typedef struct SeqPlayer {
    u8 pad_0[0x8];
    PlayerHeap *heap;
    u8 pad_C[0x10];
    u8 fader[0x10];
    u8 status;
    u8 startFlag;
    u8 prepareFlag;
    u8 pauseFlag;
    u8 pad_30[0x4];
    u16 seqType;
    u8 pad_36[0x8];
    u16 initVolumeFlag;
    u8 volume;
    u8 extVolume;
} SeqPlayer;

struct PlayerHeap {
    u8 pad_0[0x8];
    s32 handle;
    SeqPlayer *seqPlayer;
};

typedef struct Player {
    u8 pad_0[0xC];
    u8 heapList[0x18];
} Player;

s32 NNSi_SndFaderSet(void *, s32, s32);

s32 NNSi_SndFaderInit(void *);
s32 NNS_SndHeapClear(s32);

void *NNS_FndGetNextListObject(void *, s32);

s32 NNS_FndRemoveListObject(void *, void *);

extern Player sPlayer[];

void InitPlayer(SeqPlayer *seqPlayer) {
    seqPlayer->prepareFlag    = 0;
    seqPlayer->startFlag      = 0;
    seqPlayer->pauseFlag      = 0;
    seqPlayer->seqType        = 0;
    seqPlayer->initVolumeFlag = 0;
    seqPlayer->volume         = 0x7F;
    seqPlayer->extVolume      = 0x7F;
    NNSi_SndFaderInit(seqPlayer->fader);
    NNSi_SndFaderSet(seqPlayer->fader, 0x7F00, 1);
}

s32 NNSi_SndPlayerAllocHeap(s32 playerNo, SeqPlayer *seqPlayer) {
    Player *player;
    PlayerHeap *playerHeap;

    player     = &sPlayer[playerNo];
    playerHeap = NNS_FndGetNextListObject(player->heapList, 0);
    if (playerHeap == NULL) {
        return 0;
    }
    NNS_FndRemoveListObject(player->heapList, playerHeap);
    playerHeap->seqPlayer = seqPlayer;
    seqPlayer->heap       = playerHeap;
    NNS_SndHeapClear(playerHeap->handle);
    return playerHeap->handle;
}
