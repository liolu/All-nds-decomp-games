/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 data_ov003_020ab07c[];

s32 CanPutMagicIcon(Unit *unit) {
    UnitStatus *status = unit->status;
    GameData *gameData = gGameData;
    if (gameData->unitParams[status->unitId].type == 5 && status->specialAttackId_u16 != 0 && unit->attackWait == 0 &&
        data_ov003_020ab07c[status->condition] == 0 && gameData->conditions->entries[status->condition].cannotAct == 0 &&
        unit->action != 0x10 && unit->action != 0xf) {
        return 1;
    }
    return 0;
}
