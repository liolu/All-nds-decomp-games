/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckCanTargetting(Unit *);
s32 checkCanSeeUnitByUser(Unit *);
s32 CheckAreaMapMaskForEnemy(s32, s32);
s32 FX_Sqrt(s32);

s32 is_thereFriendOfAbnormalInSite(Unit *self, u32 team) {
    Unit *unit;
    s32 i;
    s32 best;
    s32 bestNo;
    unit   = gUnits;
    best   = 0x2710000;
    bestNo = -1;
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active != 0 && unit->nation < 4 && unit->isEnemy == team && unit->status != 0 && unit->status->dead == 0 &&
            CheckCanTargetting(unit) != 0 && unit->status->condition != 0 && unit->areaMapIcon != 0) {
            s32 canSee;
            u32 myNation = gBattle->myNation;
            u32 nation   = self->nation;
            if (nation == myNation || nation == myNation + 2) {
                canSee = checkCanSeeUnitByUser(unit);
            } else {
                canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
            }
            if (canSee == 1) {
                s32 dy       = unit->cellY - self->cellY;
                s32 dx       = unit->cellX - self->cellX;
                s32 distance = FX_Sqrt((dx * dx + dy * dy) << 12);
                if ((unit->cellLevelMask & self->levelMask) == 0) {
                    distance += 0x64000;
                }
                if (best > distance) {
                    best   = distance;
                    bestNo = i;
                }
            }
        }
    }
    return bestNo;
}
