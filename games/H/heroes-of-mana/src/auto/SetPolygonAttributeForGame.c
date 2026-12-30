/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
void SetPolygonAttributeForGame(u32 lights, u32 mode, u32 alpha) {
    u32 polygonId                           = (alpha == 0x1f) ? 2 : alpha;
    *(volatile u32 *) REG_POLYGON_ATTR_ADDR = lights | (mode << 6) | 0x800 | (polygonId << 24) | (alpha << 16);
}
