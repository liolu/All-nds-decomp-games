/* compiler: 2.0/sp1p5 -O1 */
/* near start: 5 diffs with profile "2.0/sp1p5" */
#include "m2c.h"
extern s32 WorldMap_EvalCubicSpline(s32 a, s32 b, s32 c);
extern s32 _dfix(s32 a);
void WorldMap_EvalSpline3D(s32 a, s32 b, s32 c, s32 *d) {
    s32 x;
    d[0] = _dfix(WorldMap_EvalCubicSpline(a, b, c));
    x    = _dfix(WorldMap_EvalCubicSpline(a, b, c + 0x2ac));
    c    = c + 0x158;
    d[1] = x;
    d[2] = _dfix(WorldMap_EvalCubicSpline(a, b, c + 0x400));
}
