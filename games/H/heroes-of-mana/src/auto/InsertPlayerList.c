/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct SeqPlayer {
    u8 pad_0[0x4];
    s32 player;
    u8 pad_8[0x35];
    u8 priority;
} SeqPlayer;

void *NNS_FndGetNextListObject();
s32 NNS_FndInsertListObject();

void InsertPlayerList(s32 list, SeqPlayer *player) {
    SeqPlayer *node;

    node = NNS_FndGetNextListObject(list, 0);
    if (node != NULL) {
        do {
            if ((u32) player->priority < node->priority) {
                break;
            }
            node = NNS_FndGetNextListObject(list);
        } while (node != NULL);
    }
    NNS_FndInsertListObject(list, node, player);
    player->player = list;
}
