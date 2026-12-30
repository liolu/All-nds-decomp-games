#include "m2c.h"

typedef struct SeqPlayer {
    u8 pad_0[0x8];
    void *heap;
} SeqPlayer;

typedef struct PlayerHeap {
    u8 pad_0[0x8];
    s32 handle;
    SeqPlayer *seqPlayer;
    s32 playerNo;
} PlayerHeap;

typedef struct Player {
    u8 pad_0[0xC];
    u8 heapList[0x18];
} Player;

s32 NNS_SndHeapDestroy();

s32 NNS_FndRemoveListObject(void *, void *);

extern Player sPlayer[];

void PlayerHeapDisposeCallback(PlayerHeap *playerHeap) {
    SeqPlayer *seqPlayer;

    if (playerHeap->handle == 0) {
        return;
    }
    NNS_SndHeapDestroy();
    seqPlayer = playerHeap->seqPlayer;
    if (seqPlayer != NULL) {
        seqPlayer->heap = NULL;
        return;
    }
    NNS_FndRemoveListObject(sPlayer[playerHeap->playerNo].heapList, playerHeap);
}
