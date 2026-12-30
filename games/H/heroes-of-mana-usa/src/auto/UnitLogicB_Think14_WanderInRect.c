#include "game_state.h"
#include "m2c.h"
extern int GetRnd(void);
extern void SetDestination(int, int, int);
extern unsigned long long _s32_div_f(int, int);
void UnitLogicB_Think14_WanderInRect(int x) {
    BattleState *s = gBattle;
    long long r1   = GetRnd();
    long long r2   = GetRnd();
    r1             = _s32_div_f(r1, s->wanderRangeX);
    r2             = _s32_div_f(r2, s->wanderRangeY);
    SetDestination(x, s->wanderMinX + (int) (r1 >> 32), s->wanderMinY + (int) (r2 >> 32));
}
