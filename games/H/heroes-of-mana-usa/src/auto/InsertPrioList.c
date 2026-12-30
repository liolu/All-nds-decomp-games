/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct SeqPlayer {
    u8 pad_0[0x3D];
    u8 priority;
} SeqPlayer;

void *NNS_FndGetNextListObject();
s32 NNS_FndInsertListObject();
extern s32 sPrioList;

void InsertPrioList(SeqPlayer *player) {
    SeqPlayer *node;

    node = NNS_FndGetNextListObject(&sPrioList, 0);
    if (node != NULL) {
        do {
            if ((u32) player->priority < node->priority) {
                break;
            }
            node = NNS_FndGetNextListObject(&sPrioList);
        } while (node != NULL);
    }
    NNS_FndInsertListObject(&sPrioList, node, player);
}
