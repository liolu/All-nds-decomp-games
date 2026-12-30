/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *SelectOneRace(s32 race) {
    s32 i;
    Unit *u;
    Unit *best;
    u32 bv;
    UnitStatus *a;
    ConditionParam *e;

    best = NULL;
    bv   = 0xFFFF;
    u    = gUnits;
    i    = 0;
    do {
        if (u->active != 0 && u->status != NULL && u->status->dead == 0 && u->isMine != 0 && u->isShip == 0 &&
            u->status != NULL && u->status->selectDisabled == 0 && u->param != NULL && race == u->param->type) {
            {
                {
                    {
                        u->selectMode = 1;
                        a             = u->status;
                        e             = &gGameData->conditions->entries[a->condition];
                        if (e->cannotMove == 0 && e->cannotAct == 0) {
                            if (bv > a->unitId) {
                                bv   = a->unitId;
                                best = u;
                            }
                        }
                    }
                }
            }
        }
        i++;
        u++;
    } while (i < 0x42);
    return best;
}
