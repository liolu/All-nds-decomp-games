#include "game_state.h"
#include "m2c.h"

extern void SetDestination(Unit *, s32, s32);
extern void researchHookObj(Unit *);
extern s32 GetHookAooNo(Unit *, s32, s32, s32);
extern s32 checkHookStatus(s32);
extern void changeOccWithKihon(s32, Unit *, s32, s32);

void UnitLogic_Think34_ShipAnchorOrExit(Unit *obj) {
    s32 r5;
    BattleState *g = gBattle;

    if ((g->scriptFlags & 2) == 2) {
        SetDestination(obj, 0x13, 0x27);
        return;
    }
    if (obj->anchorState == 2) {
        return;
    }
    researchHookObj(obj);
    r5 = GetHookAooNo(obj, 2, 0, 1);
    if (r5 == -1 || checkHookStatus(r5) != -1) {
        r5 = GetHookAooNo(obj, 2, 0, 2);
    }
    if (r5 == -1) {
        return;
    }
    if (checkHookStatus(r5) != -1) {
        return;
    }
    changeOccWithKihon(2, obj, r5, 0);
}
