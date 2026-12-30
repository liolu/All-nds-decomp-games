/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 QuadArrow(s32, s32, s32, s32);

void putBoxArrowBox(void) {
    *(s32 *) REG_BEGIN_VTXS_ADDR = 1;
    QuadArrow(0xD, 6, 5, 0xC);
    QuadArrow(0xC, 5, 4, 0xB);
    QuadArrow(0xB, 4, 3, 0xA);
    QuadArrow(0xA, 3, 6, 0xD);
    QuadArrow(6, 3, 4, 5);
    QuadArrow(0xD, 0xC, 0xB, 0xA);
    *(s32 *) REG_END_VTXS_ADDR = 0;
}
