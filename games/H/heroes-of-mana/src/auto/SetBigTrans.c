/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct BigTransNode {
    u32 id : 8;
    u32 size : 23;
    u32 flag : 1;
    void *data;
    struct BigTransNode *next;
} BigTransNode;

extern void MIi_CpuCopy16(const void *, void *, u32);
extern void OS_Terminate(void);
extern void *OS_AllocFromHeap(s32, s32, u32);
extern BigTransNode *gBigTransList;

void SetBigTrans(void *src, u32 size, u32 id, u32 flag) {
    BigTransNode **link;
    BigTransNode *node;

    if (size & 3) {
        OS_Terminate();
    }
    if ((u32) src & 3) {
        OS_Terminate();
    }
    link = &gBigTransList;
    node = gBigTransList;
    if (node != NULL) {
        do {
            link = &node->next;
            node = node->next;
        } while (node != NULL);
    }
    node       = (BigTransNode *) OS_AllocFromHeap(0, -1, sizeof(BigTransNode));
    node->data = OS_AllocFromHeap(0, -1, size);
    MIi_CpuCopy16(src, node->data, size);
    node->size = size;
    node->id   = (u8) id;
    node->flag = (u8) flag;
    node->next = NULL;
    *link      = node;
}
