#include "m2c.h"

M2C_UNK WorldMap_SolveCubicSpline(s32, void *);           /* extern */

void WorldMap_BuildSpline3D(void *arg0) {
    WorldMap_SolveCubicSpline(M2C_FIELD(arg0, s32 *, 0x810), arg0);
    WorldMap_SolveCubicSpline(M2C_FIELD(arg0, s32 *, 0x810), arg0 + 0x2AC);
    WorldMap_SolveCubicSpline(M2C_FIELD(arg0, s32 *, 0x810), arg0 + 0x558);
    M2C_FIELD(arg0, s32 *, 0x80C) = (s32) (M2C_FIELD(arg0, s32 *, 0x80C) | 2);
}
