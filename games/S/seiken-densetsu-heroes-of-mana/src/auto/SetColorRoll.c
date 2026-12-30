/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *OS_AllocFromHeap(s32, s32, s32);

void SetColorRoll(s32 dst, s32 src, s32 firstColor, s32 colorCount, s32 speed, s32 rollId, s32 divider) {
    ColorRoll *p;

    p                   = (ColorRoll *) OS_AllocFromHeap(0, -1, 0x14);
    p->dst              = (u16 *) dst;
    p->src              = (u16 *) src;
    p->firstColor       = firstColor;
    p->colorCount       = colorCount;
    p->speed            = speed;
    p->interval         = divider;
    p->id               = rollId;
    p->next             = gBattle->colorRolls;
    gBattle->colorRolls = p;
}
