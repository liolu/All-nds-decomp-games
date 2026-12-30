/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckAreaMapMaskForEnemy(s32, s32);
s32 checkCanSeeUnitByUser(Unit *);
void researchHookObj(Unit *self) {
    Unit *unit = gUnits;
    HookChoice *hooks;
    s32 i, j, isOtherSide, canSee;
    u32 team = self->nation;
    u8 unitNo;
    if (team < 4) {
        hooks       = gGameData->nations[team].hookOrder;
        isOtherSide = (team & 1) != gBattle->myNation;
        for (i = 0; i < 66; i++, unit++) {
            UnitStatus *status;
            if (unit->active != 0 && (status = unit->status) != 0 && status->dead == 0 && unit->nation == 4) {
                if (isOtherSide != 0) {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                } else {
                    canSee = checkCanSeeUnitByUser(unit);
                }
                if (canSee == 1) {
                    unitNo = unit->unitNo;
                    for (j = 0; j < 12; j++) {
                        if (unitNo == hooks[j].hookUnitNo) {
                            break;
                        }
                        if (hooks[j].hookUnitNo == 0x7F) {
                            hooks[j].hookUnitNo = unitNo;
                            hooks[j].occupied   = 0;
                            break;
                        }
                    }
                }
            }
        }
    }
}
