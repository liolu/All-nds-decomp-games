/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 EndMessageScreenForDS(s32);
s32 InitNowSelectUnitInAreaMap();
s32 DeleteNoAnimeObj();
s32 deleteCompasIcon();
s32 deleteUPDOWNIcon();
s32 deleteHataIcon();
s32 DeleteUnitStatusParam();
s32 DeleteWin_HookTakeOff();
s32 CloseNowInputScMode();
s32 ReleaseFlyArmWork();

void StopMovingGame(void) {
    s32 flags;

    if (gBattle->touchMode == 2) {
        DeleteWin_HookTakeOff();
        gBattle->touchMode = 0;
    }
    flags = gBattle->bits_10;
    if ((u32) (GET_BITS(flags, 6, 4) - 3) <= 1U) {
        gBattle->bits_10 = flags & ~0x3C0;
    }
    EndMessageScreenForDS(0);
    EndMessageScreenForDS(1);
    ReleaseFlyArmWork();
    gBattle->unk_4_16    = 0;
    gBattle->cursor2Type = 0;
    CloseNowInputScMode();
    gBattle->uiRebuildRequest = 0;
    deleteUPDOWNIcon();
    deleteCompasIcon();
    deleteHataIcon();
    gBattle->cursorType = 0;
    DeleteUnitStatusParam();
    InitNowSelectUnitInAreaMap();
    gBattle->uiRebuildRequest = 2;
    gBattle->eventRunning     = 1;
    gBattle->mapScrolling     = 0;
    gBattle->eventTimer       = 0;
    DeleteNoAnimeObj();
}
