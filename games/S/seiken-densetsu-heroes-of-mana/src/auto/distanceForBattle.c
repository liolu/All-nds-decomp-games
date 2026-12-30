/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 GetBetterDireForAttack(void *a, void *b, s32 c);
s32 distanceForBattle(s32 a, Unit *unit) {
    return GetBetterDireForAttack(unit, &gUnits[a], unit->attackId) != -1;
}
