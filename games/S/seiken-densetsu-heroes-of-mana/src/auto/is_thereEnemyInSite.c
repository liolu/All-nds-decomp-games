/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetShipAooSt(s32);
s32 CheckCanTargetting(Unit *);
s32 checkCanSeeUnitByUser(Unit *);
s32 CheckAreaMapMaskForEnemy(s32, s32);
s32 FX_Sqrt(s32);

s32 is_thereEnemyInSite(Unit *self, u32 side) {
    Unit *unit;
    s32 bestNo;
    Unit *ownShip;
    Unit *otherShip;
    s32 i;
    s32 bestDistance;
    s32 enemySide;
    UnitStatus *status;
    s32 distance;
    u32 nation;
    s32 canSee;
    unit         = gUnits;
    bestNo       = -1;
    bestDistance = 0x2710000;
    if (gBattle->eventRunning != 0) {
        return bestNo;
    }
    enemySide = (side ^ 1) & 1;
    ownShip   = GetShipAooSt(enemySide);
    otherShip = GetShipAooSt(enemySide + 2);
    for (i = 0; i < 0x42; i++, unit++) {
        if (!unit->active || unit == self) {
            continue;
        }
        if (unit->nation < 4 && (side ^ unit->isEnemy) == 0) {
            continue;
        }
        if (CheckCanTargetting(unit) == 0 || (status = unit->status) == NULL) {
            continue;
        }
        if (status->dead != 0) {
            continue;
        }
        nation = unit->nation;
        if (nation >= 4) {
            switch (nation) {
                case 4:
                    if (ownShip != NULL && ownShip->anchorState == 2 && ownShip->hookX == unit->cellX) {
                        if (ownShip->hookY == unit->cellY) {
                            goto common;
                        }
                    }
                    if (otherShip != NULL && otherShip->anchorState == 2 && otherShip->hookX == unit->cellX) {
                        if (otherShip->hookY != unit->cellY) {
                            continue;
                        }
                        goto common;
                    }
                    continue;
                case 5:
                case 6:
                    if (status->hp == 0) {
                        continue;
                    }
                    if (self->param->type != 7) {
                        continue;
                    }
                    if (self->status->carriedResource != 0) {
                        continue;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                default:
                    continue;
            }
        }
    common:
        if (unit->areaMapIcon == 0) {
            continue;
        }
        if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
            canSee = checkCanSeeUnitByUser(unit);
        } else {
            canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
        }
        if (canSee != 1) {
            continue;
        }
        distance = FX_Sqrt(((unit->cellX - self->cellX) * (unit->cellX - self->cellX) +
                            (unit->cellY - self->cellY) * (unit->cellY - self->cellY))
                           << 12);
        if ((unit->cellLevelMask & self->levelMask) == 0) {
            distance += 0x64000;
        }
        if (bestDistance > distance) {
            bestDistance = distance;
            bestNo       = i;
        }
    }
    return bestNo;
}
