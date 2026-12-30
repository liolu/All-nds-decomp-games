#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0xA8];
    u16 a : 14;
    u16 kind : 2;
} Ship;

void SetDestination(void *, s32, s32);
s32 GetGaiaTrentFromShip(void *);
void changeOccWithKihon(s32, void *, s32, s32);
s32 GetHookAooNo(void *, s32, s32, s32);
void researchHookObj(void *);
s32 checkHookStatus(s32);

void UnitLogic_Think75_ShipAnchorOrExit(Ship *ship) {
    s32 gaiaNo;
    s32 hookNo;

    if ((gBattle->scriptFlags & 2) == 2) {
        SetDestination(ship, 0x1C, 0x27);
        return;
    }
    if (ship->kind == 2) {
        gaiaNo = GetGaiaTrentFromShip(ship);
        if (gaiaNo == -1) {
            return;
        }
        if (*(u16 *) (((u8 *) gUnitStatusPtrs[gaiaNo].status) + 0x10) >= 5) {
            return;
        }
    }
    researchHookObj(ship);
    GetHookAooNo(ship, 2, 0, 1);
    hookNo = GetHookAooNo(ship, 2, 0, 1);
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(ship, 2, 0, 2);
    }
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(ship, 2, 0, 3);
    }
    if ((hookNo == -1) || (checkHookStatus(hookNo) != -1)) {
        hookNo = GetHookAooNo(ship, 2, 1, 1);
    }
    if (hookNo == -1) {
        return;
    }
    if (checkHookStatus(hookNo) != -1) {
        return;
    }
    changeOccWithKihon(2, ship, hookNo, 0);
}
