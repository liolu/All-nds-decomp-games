/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

TexDeleteNode *OS_AllocFromHeap(s32, s32, s32);

void ReleaseTexBefore(s32 v) {
    if (v != -1) {
        TexDeleteNode *n       = OS_AllocFromHeap(0, -1, 8);
        n->texAddr             = v;
        n->next                = gBattle->texDeleteList;
        gBattle->texDeleteList = n;
    }
}
