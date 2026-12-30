/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 TrsDeathToChild();
s32 ObjToDeath(s32, s32);

void Obj2DeadStatus(void *unit, void *killer, s32 unused) {
    s32 killerUnit;
    s32 deadUnit;

    deadUnit   = unit;
    killerUnit = killer;
    TrsDeathToChild();
    ObjToDeath(deadUnit, killerUnit);
}
