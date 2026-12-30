/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetAooBySelectLittleNo(void) {
    Unit *best;
    Unit *p;
    s32 i;
    s32 pri;
    GameData *base;
    ConditionParam *fl;

    base = gGameData;
    p    = gUnits;
    pri  = 1000;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active && p->selectMode == 1 && pri > p->selectOrder && p->status != NULL) {
            fl = &base->conditions->entries[p->status->condition];
            if (!fl->cannotMove && !fl->cannotAct) {
                pri  = p->selectOrder;
                best = p;
            }
        }
    }
    if (pri == 1000) {
        best = NULL;
    }
    return best;
}
