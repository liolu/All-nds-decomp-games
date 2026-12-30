/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void is_thereFriendOfHalfHP(void *, s32);
void GetFriendOfHalfHP(Unit *unit) {
    ConditionParam *param = &gGameData->conditions->entries[unit->status->condition];
    if (param->effectClass == 4) {
        is_thereFriendOfHalfHP(unit, unit->isEnemy ^ 1);
    } else {
        is_thereFriendOfHalfHP(unit, unit->isEnemy);
    }
}
