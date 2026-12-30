#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u16);
u32 GetRnd();
s32 SetDestination(void *, s32, s32);
s32 ShipIsAtHook(void *);
s32 changeOcc(s32, void *, s32, s32);

void UnitLogic_Think17_RoamOrReturn(Unit *aoo) {
    s32 hookNo;
    s32 randomY;
    s32 randomY2;
    s32 randomX;
    s32 randomX2;
    s32 randomYRaw;
    s32 randomY2Raw;
    UnitStatus *status2;

    status2 = (void *) aoo->status;
    if (_s32_div_f(status2->hp * 0x64, status2->maxHp) > 0x3C) {
        randomX    = GetRnd();
        randomYRaw = GetRnd();
        randomY    = randomYRaw;
        SetDestination(aoo, (randomX % 5) + 0xB, (randomYRaw % 10) + 5);
        return;
    }
    hookNo = ShipIsAtHook(aoo);
    if (hookNo == -1) {
        randomX2    = GetRnd();
        randomY2Raw = GetRnd();
        randomY2    = randomY2Raw;
        SetDestination(aoo, (randomX2 % 5) + 0xB, (randomY2Raw % 10) + 5);
        return;
    }
    changeOcc(2, aoo, hookNo, 0);
}
