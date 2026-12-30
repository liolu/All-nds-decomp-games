#include "m2c.h"

typedef struct SeqPlayer {
    u8 pad_0[0x4];
    s32 *player;
    u8 pad_8[0x35];
    s8 priority;
} SeqPlayer;

s32 InsertPrioList(void *);

s32 InsertPlayerList(s32 *, void *);

s32 NNS_FndRemoveListObject(s32 *, void *);

extern s32 sPrioList;

void SetPlayerPriority(SeqPlayer *seqPlayer, s8 priority) {
    s32 *player;

    player = seqPlayer->player;
    if (player != NULL) {
        NNS_FndRemoveListObject(player, seqPlayer);
        seqPlayer->player = NULL;
    }
    NNS_FndRemoveListObject(&sPrioList, seqPlayer);
    seqPlayer->priority = priority;
    if (player != NULL) {
        InsertPlayerList(player, seqPlayer);
    }
    InsertPrioList(seqPlayer);
}
