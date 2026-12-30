/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
s32 G3X_GetBoxTestResult(s32 *);
void G3_LoadMtx43(s32);
typedef struct {
    s32 unk_0[3];
    s32 x0, y0, z0, x1, y1, z1;
} PartBounds;
s32 CheckPolyInBox(PartBounds *bounds, s32 mtx) {
    s32 visible;
    s16 boxTest[6];
    volatile u32 *geo = (volatile u32 *) REG_POLYGON_ATTR_ADDR;
    s32 size, x0, x1, y0, y1, z0, z1;
    x1 = bounds->x1;
    x0 = bounds->x0;
    if (x0 < x1) {
        boxTest[0] = x0 - 0x199;
    } else {
        boxTest[0] = x1 - 0x199;
    }
    y1 = bounds->y1;
    y0 = bounds->y0;
    if (y0 < y1) {
        boxTest[1] = y0 - 0x199;
    } else {
        boxTest[1] = y1 - 0x199;
    }
    z1 = bounds->z1;
    z0 = bounds->z0;
    if (z0 < z1) {
        boxTest[2] = z0 - 0x199;
    } else {
        boxTest[2] = z1 - 0x199;
    }
    size = x1 - x0;
    if (size < 0) {
        size = -size;
    }
    boxTest[3] = size + 0x333;
    size       = y1 - y0;
    if (size < 0) {
        size = -size;
    }
    boxTest[4] = size + 0x333;
    size       = z1 - z0;
    if (size < 0) {
        size = -size;
    }
    boxTest[5]                          = size + 0x333;
    *(volatile u32 *) REG_MTX_MODE_ADDR = 1;
    G3_LoadMtx43(mtx);
    geo[0]    = 0x30C1;
    geo[0x17] = 0;
    geo[0x18] = 0;
    geo[0x47] = *(u32 *) &boxTest[0];
    geo[0x47] = *(u32 *) &boxTest[2];
    geo[0x47] = *(u32 *) &boxTest[4];
    while (G3X_GetBoxTestResult(&visible) != 0) {
    }
    return visible != 0;
}
