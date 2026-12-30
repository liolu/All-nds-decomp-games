/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void OS_FreeToHeap(s32, s32, void *);
void ReleaseObjPaletteTransSub(ObjPaletteTransfer *node) {
    if (node != 0) {
        ReleaseObjPaletteTransSub(node->next);
        if (node->flag && node->src != 0) {
            OS_FreeToHeap(0, -1, (void *) node->src);
            node->src = 0;
        }
        if (node != 0) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
