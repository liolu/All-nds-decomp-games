/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
void ReleaseExtBGPaletteTransSub(ExtBgPaletteTransfer *node) {
    if (node != NULL) {
        ReleaseExtBGPaletteTransSub(node->next);
        if ((node->sizeAndFlag >> 31) && node->src != 0) {
            OS_FreeToHeap(0, -1, (void *) node->src);
            node->src = 0;
        }
        if (node != NULL) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
