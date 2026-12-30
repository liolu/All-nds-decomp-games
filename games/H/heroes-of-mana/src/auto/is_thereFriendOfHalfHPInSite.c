/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern int CheckCanTargetting(Unit *);
extern int checkCanSeeUnitByUser(Unit *);
extern int CheckAreaMapMaskForEnemy(int, int);
extern int FX_Sqrt(int);

int is_thereFriendOfHalfHPInSite(Unit *self, int side) {
    Unit *unit = gUnits;
    int i;
    int best;
    int bestNo;
    best   = 0x2710000;
    bestNo = -1;
    i      = 0;
    do {
        if (unit->active && unit->nation < 4 && side == unit->isEnemy && unit != self) {
            UnitStatus *status;
            if (CheckCanTargetting(unit) != 0 && (status = unit->status) != 0) {
                if (status->dead == 0 && status->hp * 2 <= status->maxHp && unit->areaMapIcon != 0) {
                    u32 myNation = gBattle->myNation;
                    int canSee;
                    if (self->nation == myNation || self->nation == myNation + 2) {
                        canSee = checkCanSeeUnitByUser(unit);
                    } else {
                        canSee = CheckAreaMapMaskForEnemy(unit->cellX, unit->cellY);
                    }
                    if (canSee == 1) {
                        int dy       = unit->cellY - self->cellY;
                        int dx       = unit->cellX - self->cellX;
                        int distance = FX_Sqrt((dx * dx + dy * dy) << 12);
                        if (!(unit->cellLevelMask & self->levelMask)) {
                            distance += 0x64000;
                        }
                        if (best > distance) {
                            best   = distance;
                            bestNo = i;
                        }
                    }
                }
            }
        }
        i++;
        unit++;
    } while (i < 0x42);
    return bestNo;
}
