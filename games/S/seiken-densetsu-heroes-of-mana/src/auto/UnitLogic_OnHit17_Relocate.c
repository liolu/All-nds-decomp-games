/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 SetDestination(Unit *, s32, s32);

void UnitLogic_OnHit17_Relocate(Unit *aoo) {
    s32 randomY;
    s32 randomX;
    s32 randomYRaw;

    if (aoo->status->hp * 100 / aoo->status->maxHp > 0x3C) {
        randomX    = GetRnd();
        randomYRaw = GetRnd();
        randomY    = randomYRaw;
        SetDestination(aoo, (randomX % 5) + 0xB, (randomYRaw % 10) + 5);
    }
}
