/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s8 GetHookObjNo(u32, u32);
void PutStatusGra(void *);
void SetHookCondSt(void *);
s32 SetNowDownId_i2(s8, s8, void *);
void changeAnchoMode(void *);
void changeOccasion(s32, void *, void *, s32, s32);

void UnitConsiderContinue(s32 idx) {
    Unit *o;
    UnitStatus *s;
    o = &gUnits[idx];
    if (o->active && (s = o->status) != 0) {
        if (!s->dead) {
            if (s->considerType == 5) {
                o->considerType_u8 = 0;
                o->considerX_s8    = -1;
                o->considerY       = -1;
                o->hookX           = s->considerX;
                o->hookY           = s->considerY;
                o->anchorFrames    = 0x5A;
                o->anchorState     = 2;
                o->sendAnchor      = 1;
                o->hookNo          = GetHookObjNo(o->hookX, o->hookY);
                SetHookCondSt(o);
                changeAnchoMode(o);
            } else {
                o->considerType_u8 = s->considerType;
                o->considerTarget  = s->considerTarget;
                o->considerX_s8    = s->considerX;
                o->considerY       = s->considerY;
                changeOccasion(4, &o->considerType_u8, o, 0, 0);
            }
        }
        o->orderType     = s->orderType;
        o->orderTarget   = s->orderTarget;
        o->orderX        = s->orderX;
        o->orderY        = s->orderY;
        o->levelMask     = s->levelMaskOrWait;
        o->cellLevelMask = SetNowDownId_i2(o->cellX, o->cellY, o);
        if (s->condition != 0 && s->conditionTimer != 0) {
            PutStatusGra(o);
        }
    }
}
