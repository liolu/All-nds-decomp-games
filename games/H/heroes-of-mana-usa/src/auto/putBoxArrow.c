/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 QuadArrow(s32, s32, s32, s32);

void putBoxArrow(void) {
    *(s32 *) REG_BEGIN_VTXS_ADDR = 1;
    QuadArrow(7, 0, 2, 9);
    QuadArrow(9, 2, 1, 8);
    QuadArrow(8, 1, 0, 7);
    QuadArrow(0, 1, 2, 0);
    QuadArrow(7, 9, 8, 7);
    *(s32 *) REG_END_VTXS_ADDR = 0;
}
