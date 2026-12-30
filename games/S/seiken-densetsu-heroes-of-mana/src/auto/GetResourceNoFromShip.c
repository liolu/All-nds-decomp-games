/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *GetShipAooSt(s32);
s32 checkCanSeeUnitByUser(Unit *);
s32 CheckAreaMapMaskForEnemy(s32, s32);
s32 FX_Sqrt(s32);
s32 GetResourceNoFromShip(Unit *unit, s32 nation1, s32 nation2) {
    Unit *other = gUnits;
    Unit *ship;
    s32 bestDist = 0x2710000;
    s32 i;
    s32 best = -1;
    UnitStatus *status;
    s32 visible, dist;
    ship = GetShipAooSt(unit->nation);
    if (ship == 0) {
        return best;
    }
    for (i = 0; i < 66; i++, other++) {
        if (other->active != 0 && other != unit && (status = other->status) != 0 && status->dead == 0 && status->hp != 0 &&
            (other->nation == nation1 || other->nation == nation2) && other->areaMapIcon != 0) {
            if (unit->unk_81 == 2) {
                visible = checkCanSeeUnitByUser(other);
            } else {
                visible = CheckAreaMapMaskForEnemy(other->cellX, other->cellY);
            }
            if (visible == 1) {
                dist = FX_Sqrt((other->cellX - ship->cellX) * (other->cellX - ship->cellX) +
                                   (other->cellY - ship->cellY) * (other->cellY - ship->cellY)
                               << 12);
                if ((other->cellLevelMask & ship->levelMask) == 0) {
                    dist += 0x64000;
                }
                if (bestDist > dist) {
                    bestDist = dist;
                    best     = i;
                }
            }
        }
    }
    return best;
}
