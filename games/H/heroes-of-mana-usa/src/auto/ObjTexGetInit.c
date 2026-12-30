/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

TexBlock *OS_AllocFromHeap(s32, s32, s32);

void ObjTexGetInit(void) {
    gBattle->texBlocks       = OS_AllocFromHeap(0, -1, 0xC);
    gBattle->texBlocks->used = 0;
    gBattle->texBlocks->addr = 0;
    gBattle->texBlocks->size = 0x40000;
    gBattle->texBlocks->next = 0;
}
