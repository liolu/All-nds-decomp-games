/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct OamNode {
    s16 f0;
    s16 rot;
    s16 sx;
    s16 sy;
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 prio;
    u8 shareAff;
    struct OamNode *next;
} OamNode;

typedef struct {
    u16 count;
    u16 pad2;
    OamNode *head;
    OamNode nodes[0x80];
    u8 padA08[0xF08 - 0xA08];
} OamPool;

extern OamPool data_ov003_020aa93c[];

void func_02010e68(const void *src, void *dst, u32 size);

void setPutObjData(OamNode *src, s32 prio, s32 idx) {
    OamPool *p;
    OamNode *n;
    OamNode **pp;
    s16 sv;

    if (data_ov003_020aa93c[idx].count < 0x80) {
        src->shareAff = 0;
        p             = &data_ov003_020aa93c[idx];
        func_02010e68(src, &p->nodes[p->count], 0x14);
        data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].count].next = NULL;
        data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].count].prio = prio;
        if (data_ov003_020aa93c[idx].count == 0) {
            data_ov003_020aa93c[idx].head = &data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].count];
        } else {
            n  = data_ov003_020aa93c[idx].head;
            sv = src->f0;
            pp = &data_ov003_020aa93c[idx].head;
            do {
                if (prio < n->prio) {
                    break;
                }
                if (prio == n->prio && sv <= n->f0) {
                    break;
                }
                pp = &n->next;
                n  = n->next;
            } while (n != NULL);
            data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].count].next = n;
            *pp = &data_ov003_020aa93c[idx].nodes[data_ov003_020aa93c[idx].count];
        }
        data_ov003_020aa93c[idx].count++;
    }
}
