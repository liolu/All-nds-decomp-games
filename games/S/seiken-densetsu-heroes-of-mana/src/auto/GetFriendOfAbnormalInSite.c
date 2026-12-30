/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void is_thereFriendOfAbnormalInSite(Unit *, int);
void GetFriendOfAbnormalInSite(Unit *unit) {
    ConditionParam *param = &gGameData->conditions->entries[unit->status->condition];
    if (param->effectClass == 4) {
        is_thereFriendOfAbnormalInSite(unit, unit->isEnemy ^ 1);
    } else {
        is_thereFriendOfAbnormalInSite(unit, unit->isEnemy);
    }
}
