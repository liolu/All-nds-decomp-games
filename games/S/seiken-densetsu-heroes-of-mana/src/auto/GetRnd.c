/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

s32 GetRnd(void) {
    u32 seed;

    gDisplay->rndSeed = gDisplay->rndSeed * 2;
    seed              = gDisplay->rndSeed;
    gDisplay->rndSeed = seed + *(u16 *) REG_VCOUNT_ADDR + (seed >> 8);
    gDisplay->rndSeed += *(u16 *) REG_VCOUNT_ADDR;
    return (u16) gDisplay->rndSeed;
}
