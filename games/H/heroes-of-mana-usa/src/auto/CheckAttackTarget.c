/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
extern int checkHookStatus(int);
extern Unit *GetShipAooSt(int);

int CheckAttackTarget(Unit *unit, int side, int hitObjects) {
    int valid;
    int hookUnit;
    unsigned int nation;
    Unit *ship;
    nation = unit->nation;
    switch (nation) {
        case 4:
            hookUnit = checkHookStatus(unit->unitNo);
            if (hookUnit == -1) {
                valid = 0;
            } else {
                ship = GetShipAooSt(hookUnit);
                if (ship == 0) {
                    valid = 0;
                } else if (ship->active == 0 || ship->isShip == 0) {
                    valid = 0;
                } else if (ship->anchorState != 2) {
                    valid = 0;
                } else if ((hookUnit & 1) == side) {
                    valid = 1;
                } else {
                    valid = 0;
                }
            }
            break;
        case 5:
        case 6:
            if (hitObjects != 0) {
                valid = 1;
            } else {
                valid = 0;
            }
            break;
        case 7:
            valid = 0;
            break;
        default:
            if (side == unit->isEnemy) {
                valid = 1;
            } else {
                valid = 0;
            }
            break;
    }
    return valid;
}
