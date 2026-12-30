/* compiler: 2.0/sp1p5 -O1 */
#include "m2c.h"
extern s32 WorldMap_EvalCubicSpline(s32 a, s32 b, s32 c);
extern s32 _dfix(s32 a);
void WorldMap_EvalSpline3D(s32 timeLo, s32 timeHi, s32 spline, s32 *out) {
    s32 y;
    out[0] = _dfix(WorldMap_EvalCubicSpline(timeLo, timeHi, spline));
    y      = _dfix(WorldMap_EvalCubicSpline(timeLo, timeHi, spline + 0x2ac));
    spline += 0x158;
    out[1] = y;
    out[2] = _dfix(WorldMap_EvalCubicSpline(timeLo, timeHi, spline + 0x400));
}
