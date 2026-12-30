/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 sPrioList[];
extern u8 sPrioList2[];
void NNS_FndRemoveListObject(void *, void *);
void NNS_FndAppendListObject(void *, void *);

typedef struct SeqPlayer {
    u32 *handle;
    u8 *player;
    u32 *heap;
    u8 unk_0C[0x20];
    u8 state;
} SeqPlayer;

void ShutdownPlayer(SeqPlayer *seqPlayer) {
    u8 *player;
    if (seqPlayer->handle != NULL) {
        *seqPlayer->handle = 0;
        seqPlayer->handle  = NULL;
    }
    player = seqPlayer->player;
    NNS_FndRemoveListObject(player, seqPlayer);
    seqPlayer->player = NULL;
    if (seqPlayer->heap != NULL) {
        NNS_FndAppendListObject(player + 0xc, seqPlayer->heap);
        seqPlayer->heap[3] = 0;
        seqPlayer->heap    = NULL;
    }
    NNS_FndRemoveListObject(sPrioList, seqPlayer);
    NNS_FndAppendListObject(sPrioList2, seqPlayer);
    seqPlayer->state = 0;
}
