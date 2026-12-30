/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseObjWorkOne(void *);
s32 SetTrsDataForEtc(s32 *, s32);

void EscapeAndShipInSet(Unit *unit) {
    s32 command;
    s32 commandBits;

    if (gBattle->isMultiplayer && !gBattle->isChild) {
        commandBits = (command & ~0x1F) | 3;
        command     = commandBits;
        command     = (((commandBits & ~0x1FC00) | ((u32) (unit->unitNo << 0x19) >> 0xF)) & ~0x3E0) | 0x3E0;
        SetTrsDataForEtc(&command, 4);
    }
    unit->escaping = 0;
    ReleaseObjWorkOne(unit);
    unit->active = 0;
}
