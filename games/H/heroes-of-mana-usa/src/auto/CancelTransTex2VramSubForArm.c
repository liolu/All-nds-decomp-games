/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void OS_FreeToHeap(int, int, void *);
typedef struct TransferNode {
    u32 dest;
    u8 unk_4[12];
    struct TransferNode *next;
} TransferNode;

void CancelTransTex2VramSubForArm(TransferNode **link, u32 vramBase) {
    TransferNode *node;
    if (*link != 0) {
        if ((*link)->next != 0) {
            CancelTransTex2VramSubForArm(&(*link)->next, vramBase);
        }
        node = *link;
        if (node->dest >= vramBase && node->dest < vramBase + 0x7c) {
            *link = node->next;
            if (node != 0) {
                OS_FreeToHeap(0, -1, node);
            }
        }
    }
}
