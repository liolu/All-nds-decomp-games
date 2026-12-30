#include "game_state.h"
#include "m2c.h"

s32 Units_FindByTagId(s32 tagId) {
    s32 i;
    UnitStatus *unit;
    s32 offset;
    i      = 0;
    offset = 0;
    unit   = gGameData->units;
    for (; i < 0x58; i++) {
        if (unit->used != 0 && ((UnitStatus *) ((u8 *) gGameData->units + offset))->charNo == tagId) {
            return i;
        }
        unit++;
        offset += 0x34;
    }
    return -1;
}
