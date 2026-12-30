/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ResetColorRoll(s32);
s32 deleteComObjByComno(void *, s32);
s32 ReleaseObjectGraCommon();

void Delete_MissionStartCompleteWinLose(void) {
    gBattle->missionOverShown = 0;
    ResetColorRoll(1);
    deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFA5);
    ReleaseObjectGraCommon();
}
