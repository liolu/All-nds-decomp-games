/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(int, int, void *);
void ReleaseExtObjPaletteTransSub(ExtObjPaletteTransfer *node) {
    if (node != 0) {
        ReleaseExtObjPaletteTransSub(node->next);
        if (node->flag != 0 && node->src != 0) {
            OS_FreeToHeap(0, -1, node->src);
            node->src = 0;
        }
        if (node != 0) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
