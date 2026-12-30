/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"

s32 GetGridKazuFromKiseki(u8 *, s32, s32, s32);
s32 GetNextId(s32 cur, s32 x, s32 y, s32 dx, s32 dy, s32 pointCount);
void PutOneGridPol(s32, s32, s32, s32, s32);

static inline s32 KSign(s32 v) {
    return v == 0 ? 0 : (v < 0 ? -1 : 1);
}

static inline s32 KAbs(s32 v) {
    return v < 0 ? -v : v;
}

void PutKisekiRoadIn3D(u8 *path, s32 pointCount, s32 x, s32 y) {
    s32 offset;
    s32 pointIndex;
    u32 gridValue;
    s32 delta;
    u8 *point;
    u16 *grid;
    s32 polygonId;
    s32 sign;

    if (path == NULL || pointCount == 0) {
        return;
    }
    GetGridKazuFromKiseki(path, pointCount, x, y);
    pointIndex = (pointCount - 1) * 2;
    offset     = (gBattle->w464 >> 2) & 7;
    grid       = gBattle->grid;
    gridValue  = *(u32 *) ((u8 *) grid + grid[y * 0x28 + x]);
    polygonId  = gridValue | (gridValue << 1) | (gridValue >> 1);
    while (pointCount != 0) {
        point = path + pointIndex;
        if (x != point[0]) {
            delta = point[0] - x;
            if (offset > KAbs(delta) - 1) {
                polygonId = GetNextId(polygonId, x, y, KSign(delta), 0, KAbs(delta));
                pointCount--;
                offset -= KAbs(point[0] - x);
                x = point[0];
            } else {
                polygonId = GetNextId(polygonId, x, y, KSign(delta), 0, offset);
                sign      = KSign(point[0] - x);
                x += sign * offset;
                offset = 7;
                PutOneGridPol(x, y, 0x7fff, sign < 0 ? 1 : 0, polygonId);
            }
        } else if (y != point[1]) {
            delta = point[1] - y;
            if (offset > KAbs(delta) - 1) {
                polygonId = GetNextId(polygonId, x, y, 0, KSign(delta), KAbs(delta));
                pointCount--;
                offset -= KAbs(point[1] - y);
                y = point[1];
            } else {
                polygonId = GetNextId(polygonId, x, y, 0, KSign(delta), offset);
                sign      = KSign(point[1] - y);
                y += sign * offset;
                offset = 7;
                PutOneGridPol(x, y, 0x7fff, sign >= 0 ? 2 : 3, polygonId);
            }
        } else {
            if (pointIndex == 0) {
                break;
            }
            pointIndex -= 2;
        }
    }
}
