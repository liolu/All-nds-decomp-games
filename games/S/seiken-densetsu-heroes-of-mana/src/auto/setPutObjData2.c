/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void setPutObjData2(u16 cnt, s32 idx) {
    PutObjNode *p;
    PutObjNode **pp;
    s16 a;
    s32 pri;
    u16 i;

    if (cnt + ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))->count >= 0x80) {
        cnt = 0x80 - ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))->count;
    }
    for (i = 0; i < cnt - 1; i++) {
        ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))
            ->nodes[i + ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))->count]
            .next = &((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))
                         ->nodes[i + ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))->count + 1];
    }
    gPutObjLists[idx].nodes[cnt + gPutObjLists[idx].count - 1].next = 0;
    if (gPutObjLists[idx].count == 0) {
        gPutObjLists[idx].nextNode = &gPutObjLists[idx].nodes[gPutObjLists[idx].count];
    } else {
        a   = gPutObjLists[idx].nodes[gPutObjLists[idx].count].depth;
        p   = gPutObjLists[idx].nextNode;
        pri = gPutObjLists[idx].nodes[gPutObjLists[idx].count].pri;
        pp  = &gPutObjLists[idx].nextNode;
        do {
            if (pri < p->pri) {
                break;
            }
            if (pri == p->pri && a <= p->depth) {
                break;
            }
            pp = &p->next;
            p  = p->next;
        } while (p != 0);
        gPutObjLists[idx].nodes[cnt + gPutObjLists[idx].count - 1].next = p;
        *pp                                                             = &gPutObjLists[idx].nodes[gPutObjLists[idx].count];
    }
    ((PutObjList *) ((u8 *) gPutObjLists + idx * sizeof(PutObjList)))->count += cnt;
}
