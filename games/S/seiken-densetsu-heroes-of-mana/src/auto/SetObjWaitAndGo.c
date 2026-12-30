/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void changeAnimationObj(void *, s32, u32);

void SetObjWaitAndGo(Unit *unit, s32 frames) {
    UnitStatus *status;

    if (unit->active != 0 && (status = unit->status) != 0) {
        if (!status->dead) {
            changeAnimationObj(unit, 0, unit->dir);
            unit->action          = 5;
            unit->actionTimer     = frames;
            unit->unk_3C          = 3;
            unit->routeLength_s16 = 0;
        }
    }
}
