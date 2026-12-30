/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void setPutObjData(PutObjNode *src, s32 prio, s32 idx) {
    PutObjList *p;
    PutObjNode *n;
    PutObjNode **pp;
    s16 sv;

    if (gPutObjLists[idx].count < 0x80) {
        src->same = 0;
        p         = &gPutObjLists[idx];
        MIi_CpuCopy16(src, &p->nodes[p->count], 0x14);
        gPutObjLists[idx].nodes[gPutObjLists[idx].count].next = NULL;
        gPutObjLists[idx].nodes[gPutObjLists[idx].count].pri  = prio;
        if (gPutObjLists[idx].count == 0) {
            gPutObjLists[idx].nextNode = &gPutObjLists[idx].nodes[gPutObjLists[idx].count];
        } else {
            n  = gPutObjLists[idx].nextNode;
            sv = src->depth;
            pp = &gPutObjLists[idx].nextNode;
            do {
                if (prio < n->pri) {
                    break;
                }
                if (prio == n->pri && sv <= n->depth) {
                    break;
                }
                pp = &n->next;
                n  = n->next;
            } while (n != NULL);
            gPutObjLists[idx].nodes[gPutObjLists[idx].count].next = n;
            *pp                                                   = &gPutObjLists[idx].nodes[gPutObjLists[idx].count];
        }
        gPutObjLists[idx].count++;
    }
}
