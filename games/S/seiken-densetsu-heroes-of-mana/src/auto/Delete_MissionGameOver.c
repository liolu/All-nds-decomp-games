/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetPaletteDataToVram(s32, s32);
s32 DeleteNameByNoAnimeObj(s32, s32);
s32 ResetColorRoll(s32);
s32 ResetObjPalMapX(s32, s32, s32);
s32 deleteComObjByComnoRect(void *, s32, s32);
s32 ReleaseObjectGraCommon();
extern DisplayWork *gDisplay;

void Delete_MissionGameOver(void) {
    gBattle->missionOverShown = 0;
    ResetColorRoll(0);
    deleteComObjByComnoRect(((u8 *) gBattle) + 0x78C, 0xFFA5, 0xFFA8);
    ReleaseObjectGraCommon();
    DeleteNameByNoAnimeObj(0, 0);
    DeleteNameByNoAnimeObj(0, 1);
    SetPaletteDataToVram(gDisplay->objPalette + (gDisplay->messagePalette << 5), 0);
    ResetObjPalMapX(gBattle->gameOverPalette, 1, 0);
}
