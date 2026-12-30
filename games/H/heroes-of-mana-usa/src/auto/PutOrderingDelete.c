/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct OrderNode {
    s32 unk_0;
    struct OrderNode *next;
} OrderNode;
extern void OS_FreeToHeap(s32 a, s32 b, void *p);
void PutOrderingDelete(OrderNode *node) {
    if (node != 0) {
        PutOrderingDelete(node->next);
        if (node != 0) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
