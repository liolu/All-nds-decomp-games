/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 QuadAddSub(s32, s32, s32, s32, s32);

void putBoxShadowAddSub(void *size) {

    *(s32 *) REG_BEGIN_VTXS_ADDR = 1;
    QuadAddSub(2, 0, 4, 6, size);
    QuadAddSub(7, 5, 1, 3, size);
    QuadAddSub(6, 4, 5, 7, size);
    QuadAddSub(3, 1, 0, 2, size);
    QuadAddSub(5, 4, 0, 1, size);
    QuadAddSub(6, 7, 3, 2, size);
    *(s32 *) REG_END_VTXS_ADDR = 0;
}
