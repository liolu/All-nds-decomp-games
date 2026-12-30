/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void changeAnimationObj(Unit *unit, s32 a, s32 b);
s32 GetRnd(void);
void SetObjIdling(Unit *unit) {
    if (unit->nation < 4) {
        changeAnimationObj(unit, 0, unit->dir);
    }
    unit->action      = 5;
    unit->actionTimer = (GetRnd() & 0x1f) + 0x3c;
    unit->unk_3C      = 0;
}
