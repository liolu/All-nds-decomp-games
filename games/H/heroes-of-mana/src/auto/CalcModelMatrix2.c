/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 G3_LoadMtx43(s32 *);

void CalcModelMatrix2(s32 matrix) {
    *(s32 *) REG_MTX_MODE_ADDR = 1;
    G3_LoadMtx43(&matrix);
    *(s32 *) REG_MTX_STORE_ADDR = 0;
}
