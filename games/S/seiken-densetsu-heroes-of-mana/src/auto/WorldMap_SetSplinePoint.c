#include "m2c.h"
#include "ov111.h"

void WorldMap_SetSplinePoint(s32 route, f64 x, f64 y, f64 z, s32 pointNo) {
    sWorldMapPaths[route].axis[0].v[pointNo] = x;
    sWorldMapPaths[route].axis[1].v[pointNo] = y;
    sWorldMapPaths[route].axis[2].v[pointNo] = z;
}
