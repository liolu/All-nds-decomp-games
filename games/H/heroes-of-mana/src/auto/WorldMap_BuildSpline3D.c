#include "m2c.h"

typedef struct Spline3D {
    u8 axis[3][0x2AC];
    u8 pad_804[0x8];
    u32 flags;
    s32 pointCount;
} Spline3D;

s32 WorldMap_SolveCubicSpline(s32, void *);

void WorldMap_BuildSpline3D(Spline3D *spline) {
    WorldMap_SolveCubicSpline(spline->pointCount, spline->axis[0]);
    WorldMap_SolveCubicSpline(spline->pointCount, spline->axis[1]);
    WorldMap_SolveCubicSpline(spline->pointCount, spline->axis[2]);
    spline->flags |= 2;
}
