/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 get_UnitOfFunc(Unit *unit, s32 relation, s32 mode, s32 filter);

s32 GetUnitOfFunc(Unit *unit, s32 relation, s32 mode, s32 filter) {
    if (gGameData->conditions->entries[unit->status->condition].effectClass == 4) {
        return get_UnitOfFunc(unit, (unit->isEnemy ^ 1) ^ relation, mode, filter);
    } else {
        return get_UnitOfFunc(unit, relation ^ unit->isEnemy, mode, filter);
    }
}
