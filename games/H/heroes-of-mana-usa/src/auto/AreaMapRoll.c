/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
void MTX_Identity22_(void *);
void G2x_SetBGyAffine_(void *, void *, s32, s32, s32, s32);
void AreaMapRoll(void) {
    u8 m[16];
    MTX_Identity22_(m);
    G2x_SetBGyAffine_((void *) REG_DB_BG3PA_ADDR, m, 0, 0, 0, 0);
}
