/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 size;
    u8 list[4];
} Heap;

typedef struct {
    u8 pad[8];
    s32 field8;
    s32 (*callback)(void *, s32, s32, s32);
    s32 field10;
    s32 field14;
    u8 pad2[8];
} Node;

s32 EraseSync();
void *NNS_FndGetPrevListObject(void *, void *);
s32 SndHeap_NewSection(Heap *);
s32 NNS_FndRemoveListObject(void *, void *);
s32 NNS_FndFreeToFrmHeap(s32, s32);

void NNS_SndHeapClear(Heap *heap) {
    Node *node;
    void *p;
    void *q;
    s32 flag;

    flag = 0;
    p    = NNS_FndGetPrevListObject(&heap->list, NULL);
    if (p != NULL) {
        do {
            q = NNS_FndGetPrevListObject(p, NULL);
            while (q != NULL) {
                node = q;
                if (node->callback != NULL) {
                    node->callback((u8 *) node + 0x20, node->field8, node->field10, node->field14);
                    flag = 1;
                }
                q = NNS_FndGetPrevListObject(p, q);
            }
            NNS_FndRemoveListObject(&heap->list, p);
            p = NNS_FndGetPrevListObject(&heap->list, NULL);
        } while (p != NULL);
    }
    NNS_FndFreeToFrmHeap(heap->size, 3);
    if (flag != 0) {
        EraseSync();
    }
    SndHeap_NewSection(heap);
}
