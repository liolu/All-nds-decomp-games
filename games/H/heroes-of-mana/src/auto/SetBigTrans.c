/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    u32 id : 8;
    u32 size : 23;
    u32 flag : 1;
    void *data;
    struct Node *next;
} Node;

extern void MIi_CpuCopy16(const void *, void *, u32);
extern void OS_Terminate(void);
extern void *OS_AllocFromHeap(s32, s32, u32);
extern Node *data_ov003_020b551c;

void SetBigTrans(void *src, u32 size, u32 id, u32 flag) {
    Node **pp;
    Node *n;

    if (size & 3) {
        OS_Terminate();
    }
    if ((u32) src & 3) {
        OS_Terminate();
    }
    pp = &data_ov003_020b551c;
    n  = data_ov003_020b551c;
    if (n != NULL) {
        do {
            pp = &n->next;
            n  = n->next;
        } while (n != NULL);
    }
    n       = (Node *) OS_AllocFromHeap(0, -1, sizeof(Node));
    n->data = OS_AllocFromHeap(0, -1, size);
    MIi_CpuCopy16(src, n->data, size);
    n->size = size;
    n->id   = (u8) id;
    n->flag = (u8) flag;
    n->next = NULL;
    *pp     = n;
}
