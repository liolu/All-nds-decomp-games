/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 putMode2NormalP_Obj();
s32 InitNowSelectUnitInAreaMap();
s32 deleteHataIcon(s32);
s32 DeleteUnitStatusParam();
s32 ChgRaceIconOff();

void ResetUnitSelect(s32 unused) {
    deleteHataIcon(unused);
    gBattle->cursorType = 0;
    InitNowSelectUnitInAreaMap();
    putMode2NormalP_Obj();
    DeleteUnitStatusParam();
    ChgRaceIconOff();
    gBattle->uiRebuildRequest = 2;
}
