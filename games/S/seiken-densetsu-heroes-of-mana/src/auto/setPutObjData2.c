/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ObjNode {
    s16 a;
    u8 pad2[0xc];
    u8 pri;
    u8 padf;
    struct ObjNode *next;
} ObjNode;

typedef struct ObjList {
    u16 n;
    u16 pad;
    ObjNode *head;
    ObjNode nodes[192];
} ObjList;

extern ObjList data_ov003_020aa93c[];

void setPutObjData2(u16 cnt, s32 idx) {
    ObjNode *p;
    ObjNode **pp;
    s16 a;
    s32 pri;
    u16 i;

    if (cnt + ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))->n >= 0x80) {
        cnt = 0x80 - ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))->n;
    }
    for (i = 0; i < cnt - 1; i++) {
        ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))
            ->nodes[i + ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))->n]
            .next = &((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))
                         ->nodes[i + ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))->n + 1];
    }
    data_ov003_020aa93c[idx].nodes[cnt + data_ov003_020aa93c[idx].n - 1].next = 0;
    if (data_ov003_020aa93c[idx].n == 0) {
        data_ov003_020aa93c[idx].head = &data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].n];
    } else {
        a   = data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].n].a;
        p   = data_ov003_020aa93c[idx].head;
        pri = data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].n].pri;
        pp  = &data_ov003_020aa93c[idx].head;
        do {
            if (pri < p->pri) {
                break;
            }
            if (pri == p->pri && a <= p->a) {
                break;
            }
            pp = &p->next;
            p  = p->next;
        } while (p != 0);
        data_ov003_020aa93c[idx].nodes[cnt + data_ov003_020aa93c[idx].n - 1].next = p;
        *pp = &data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].n];
    }
    ((ObjList *) ((u8 *) data_ov003_020aa93c + idx * sizeof(ObjList)))->n += cnt;
}
