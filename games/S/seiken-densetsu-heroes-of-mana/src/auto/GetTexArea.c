/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

TexBlock *OS_AllocFromHeap(s32, s32, s32);

u8 *GetTexArea(u32 want) {
    u8 *ret     = (u8 *) -1;
    TexBlock *b = gBattle->texBlocks;
    while (b != NULL) {
        if (!b->used && want <= b->size) {
            if (b->size == want) {
                b->used = 1;
                ret     = b->addr;
            } else {
                TexBlock *n = OS_AllocFromHeap(0, -1, 12);
                n->used     = 0;
                n->addr     = b->addr + want;
                n->size     = b->size - want;
                n->next     = b->next;
                b->next     = n;
                b->size     = want;
                b->used     = 1;
                ret         = b->addr;
            }
            break;
        }
        b = b->next;
    }
    return ret;
}
