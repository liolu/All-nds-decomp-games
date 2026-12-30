/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct TransferNode {
    u32 dest;
    u8 unk_4[0xc];
    struct TransferNode *next;
} TransferNode;
void CancelTransTex2VramSubArm(TransferNode **link, u32 vramBase);
void OS_FreeToHeap(s32, s32, void *);

void CancelTransTex2VramSubArm(TransferNode **link, u32 vramBase) {
    TransferNode *node = *link;
    if (node != 0) {
        if (node->next != 0) {
            CancelTransTex2VramSubArm(&node->next, vramBase);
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
