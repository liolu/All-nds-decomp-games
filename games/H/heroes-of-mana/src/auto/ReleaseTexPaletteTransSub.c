/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct TexPaletteTransfer {
    void *src;
    u32 pad;
    u32 size : 31;
    u32 flag : 1;
    struct TexPaletteTransfer *next;
} TexPaletteTransfer;
void OS_FreeToHeap(u32, s32, void *);
void ReleaseTexPaletteTransSub(TexPaletteTransfer *node) {
    if (node != 0) {
        ReleaseTexPaletteTransSub(node->next);
        if (node->flag && node->src != 0) {
            OS_FreeToHeap(0, -1, node->src);
            node->src = 0;
        }
        if (node != 0) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
