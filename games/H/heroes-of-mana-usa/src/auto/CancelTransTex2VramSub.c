/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct TransferNode {
    u32 dest;
    u32 unk_4[3];
    struct TransferNode *next;
} TransferNode;
void OS_FreeToHeap(u32, s32, void *);
void CancelTransTex2VramSub(TransferNode **link, u32 vramBase) {
    TransferNode *node = *link;
    if (node != 0) {
        if (node->next != 0) {
            CancelTransTex2VramSub(&node->next, vramBase);
        }
        node = *link;
        if (node->dest >= vramBase && node->dest < vramBase + 0x110) {
            TransferNode *next = node->next;
            *link              = next;
            if (node != 0) {
                OS_FreeToHeap(0, -1, node);
            }
        }
    }
}
