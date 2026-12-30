/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void is_thereFriendOfAbnormal(void *, u32);
void GetFriendOfAbnormal(Unit *unit) {
    u32 condition = unit->status->condition;
    if (gGameData->conditions->entries[condition].effectClass == 4) {
        is_thereFriendOfAbnormal(unit, unit->isEnemy ^ 1);
    } else {
        is_thereFriendOfAbnormal(unit, unit->isEnemy);
    }
}
