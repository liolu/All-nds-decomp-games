/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void *OS_AllocFromHeap(u32, s32, s32);
void SetTex(s32 src, s32 dst, s32 size, s32 endFlag) {
    s32 *node             = OS_AllocFromHeap(0, -1, 0x14);
    node[0]               = endFlag;
    node[3]               = size;
    node[2]               = dst;
    node[1]               = src;
    node[4]               = gBattle->texTransfers;
    gBattle->texTransfers = (s32) node;
}
