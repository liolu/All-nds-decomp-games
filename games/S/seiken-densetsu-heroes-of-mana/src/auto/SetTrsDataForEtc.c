/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuCopy16(s32, void *, s32);
void **OS_AllocFromHeap(s32, s32, s32);

void SetTrsDataForEtc(void *src, void *size, s32 unused) {
    s32 length;
    s32 source;
    void **link;
    void **node;
    EtcTrsNode *next2;

    source  = src;
    length  = size;
    node    = OS_AllocFromHeap(0, -1, 0xC);
    node[0] = (void *) OS_AllocFromHeap(0, -1, length);
    MIi_CpuCopy16(source, node[0], length);
    node[1] = (void *) length;
    node[2] = NULL;
    next2   = (void *) gBattle->etcTrsList;
    link    = (void **) ((u8 *) ((u8 *) gBattle) + 0x4CC);
    if (next2 != NULL) {
        do {
            link  = (void **) ((u8 *) ((u8 *) next2) + 8);
            next2 = (void *) next2->next;
        } while (next2 != NULL);
    }
    *link = node;
}
