#include "m2c.h"

extern s32 sCurrent;

s32 NNS_SndArcSetCurrent(s32 arc) {
    s32 prevArc;

    prevArc  = sCurrent;
    sCurrent = arc;
    return prevArc;
}
