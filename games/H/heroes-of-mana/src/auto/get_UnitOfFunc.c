/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 checkCanSeeUnitByUser(Unit *);
s32 CheckAreaMapMaskForEnemy(s32, s32);
s32 FX_Sqrt(s32);

s32 get_UnitOfFunc(Unit *self, s32 filterArg, s32 mode, s32 (*filter)(Unit *, s32)) {
    Unit *unit = gUnits;
    s32 i;
    s32 bestValue = 0x2710000;
    s32 maxValue  = 0;
    s32 range     = (self->reach << 14) + 0x7000;
    s32 bestNo    = -1;

    for (i = 0; i < 0x42; i++, unit++) {
        UnitStatus *status;
        s32 canSee;
        s32 value;
        if (!(unit->active && unit->status != 0)) {
            continue;
        }
        if (unit->status->dead != 0) {
            continue;
        }
        if (filter(unit, filterArg) == 0) {
            continue;
        }
        switch (mode) {
            case 0: {
                s32 dx = ((unit->posX - self->posX) << 8) / 0x4000;
                s32 dy = ((unit->posY - self->posY) << 8) / 0x4000;
                s32 dz = ((unit->posZ - self->posZ) << 8) / 0x4000;
                value  = dx * dx;
                value += dy * dy;
                value += dz * dz;
                value = FX_Sqrt(value);
                if (value > range) {
                    break;
                }
                if (bestValue > value) {
                    bestValue = value;
                    bestNo    = i;
                }
                break;
            }
            case 1:
                if (unit->areaMapIcon == 0) {
                    break;
                }
                if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
                    canSee = checkCanSeeUnitByUser(unit);
                } else {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (canSee != 1) {
                    break;
                }
                value = FX_Sqrt(((unit->cellX - self->cellX) * (unit->cellX - self->cellX) +
                                 (unit->cellY - self->cellY) * (unit->cellY - self->cellY))
                                << 12);
                if ((unit->cellLevelMask & self->levelMask) == 0) {
                    value += 0x64000;
                }
                if (bestValue > value) {
                    bestValue = value;
                    bestNo    = i;
                }
                break;
            case 2:
                if (unit->areaMapIcon == 0) {
                    break;
                }
                if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
                    canSee = checkCanSeeUnitByUser(unit);
                } else {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (canSee != 1) {
                    break;
                }
                value = unit->status->hp;
                if (maxValue < value) {
                    maxValue = value;
                    bestNo   = i;
                }
                break;
            case 3:
                if (unit->areaMapIcon == 0) {
                    break;
                }
                if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
                    canSee = checkCanSeeUnitByUser(unit);
                } else {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (canSee != 1) {
                    break;
                }
                value = unit->status->hp;
                if (bestValue > value) {
                    bestValue = value;
                    bestNo    = i;
                }
                break;
            case 4:
                if (unit->areaMapIcon == 0) {
                    break;
                }
                if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
                    canSee = checkCanSeeUnitByUser(unit);
                } else {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (canSee != 1) {
                    break;
                }
                status = unit->status;
                if (maxValue < status->attackBonus + gGameData->attackParams[status->attackIds].power) {
                    maxValue = status->attackBonus + gGameData->attackParams[status->attackIds].power;
                    bestNo   = i;
                }
                break;
            case 5:
                if (unit->areaMapIcon == 0) {
                    break;
                }
                if (self->nation == gBattle->myNation || self->nation == gBattle->myNation + 2) {
                    canSee = checkCanSeeUnitByUser(unit);
                } else {
                    canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                }
                if (canSee != 1) {
                    break;
                }
                status = unit->status;
                if (bestValue > status->attackBonus + gGameData->attackParams[status->attackIds].power) {
                    bestValue = status->attackBonus + gGameData->attackParams[status->attackIds].power;
                    bestNo    = i;
                }
                break;
        }
    }
    return bestNo;
}
