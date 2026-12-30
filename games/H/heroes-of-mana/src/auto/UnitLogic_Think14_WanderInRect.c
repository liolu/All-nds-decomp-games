#include "game_state.h"
#include "m2c.h"

extern s32 GetRnd(void);
extern void SetDestination(Unit *, s32, s32);

void UnitLogic_Think14_WanderInRect(Unit *unit) {
    BattleState *battle = gBattle;
    s32 randomX         = GetRnd();
    s32 randomY         = GetRnd();

    SetDestination(unit, battle->wanderMinX + randomX % battle->wanderRangeX,
                   battle->wanderMinY + randomY % battle->wanderRangeY);
}
