/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Sys_LoadOverlayByIndex(s32);
s32 Sound_SetStereoDefault();
s32 InitAnaGlobalWork();
s32 ReleaseAllColorRoll();
s32 ReleaseStock_VSMotoData();
s32 ReleaseSeireiKazu_ShisetuLevTable();
s32 ReleaseNowGameData();

void AnaGameLoadAndWorkInit(void) {
    Sys_LoadOverlayByIndex(3);
    InitAnaGlobalWork();
    gBattle->workLoaded = 1;
    Sys_LoadOverlayByIndex(0x12);
    gBattle->bits_4 |= 2;
    Sound_SetStereoDefault();
    ReleaseAllColorRoll();
    ReleaseSeireiKazu_ShisetuLevTable();
    gBattle->myNation         = 0;
    gBattle->godBeastCalling  = 0;
    gBattle->vsPhase          = 0;
    gBattle->linkError        = 0;
    gBattle->isChild          = 0;
    gBattle->scenarioNo       = -1;
    gBattle->scriptEnded      = 0;
    gBattle->nextScenarioNo   = -1;
    gBattle->eventTimer       = 0;
    gBattle->deathCheckNo     = 0;
    gBattle->deathCount       = 0;
    gBattle->deathCharNo      = 0;
    gBattle->mode_D0_13       = 5;
    gBattle->godBeastCallback = 0;
    ReleaseNowGameData();
    ReleaseStock_VSMotoData();
}
