/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void is_thereFriendOfHalfHPInSite(Unit *, u32);
void GetFriendOfHalfHPInSite(Unit *unit) {
    ConditionParam *param = &gGameData->conditions->entries[unit->status->condition];
    if (param->effectClass == 4) {
        is_thereFriendOfHalfHPInSite(unit, unit->isEnemy ^ 1);
    } else {
        is_thereFriendOfHalfHPInSite(unit, unit->isEnemy);
    }
}
