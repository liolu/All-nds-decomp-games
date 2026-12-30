
#include "game_state.h"

extern int GetGaiaTrentFromShip(Unit *);
extern void ReOrderOrderUnit(Unit *);
extern void researchHookObj(Unit *);
extern int GetHookAooNo(Unit *, int, int, int);
extern int checkHookStatus(int);
extern void changeOccWithKihon(int, Unit *, int, int);

void UnitLogic_Think45_ShipAnchor(Unit *ship) {
    int hookNo;
    int gaiaNo;
    if (ship->anchorState == 2) {
        gaiaNo = GetGaiaTrentFromShip(ship);
        if (gaiaNo == -1) {
            return;
        }
        if (gUnitStatusPtrs[gaiaNo].status->hp >= 5) {
            ReOrderOrderUnit(ship);
            return;
        }
    }
    researchHookObj(ship);
    hookNo = GetHookAooNo(ship, 0, 0, 1);
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 0, 0, 2);
    }
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 0, 0, 3);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
