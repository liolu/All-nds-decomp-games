#include "game_state.h"
#include "m2c.h"

extern void SetDestination(void *, int, int);
extern int GetGaiaTrentFromShip(void *);
extern void ReOrderOrderUnit(void *);
extern void researchHookObj(void *);
extern int GetHookAooNo(void *, int, int, int);
extern int checkHookStatus(int);
extern void changeOccWithKihon(int, void *, int, int);

void UnitLogicB_Think09_EnemyShipAnchor(Unit *ship) {
    int hookNo;
    int gaiaNo;
    BattleState *battle = gBattle;
    if ((battle->scriptFlags & 8) == 8) {
        SetDestination(ship, battle->unk_A0, battle->unk_A4);
        return;
    }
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
    if (hookNo == -1 || checkHookStatus(hookNo) != -1) {
        hookNo = GetHookAooNo(ship, 0, 1, 1);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
