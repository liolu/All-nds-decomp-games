/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
void Kuni_LoadInitialNations(void);
void Scenario_PlaceInitialUnits(s32, s32);
void ReadUnitLogic(s32);
void ChangeGamenMode(void);
void FadeInScreen(s32);
s32 onceLoopOnAna(s32, s32, s32);
void FadeOutScreen(s32);
void SND_StopSeq(s32);
void ReleaseSeireiKazu_ShisetuLevTable(void);
void ReleaseStock_VSMotoData(void);
void ReleaseNowGameData(void);
void ReleaseRetryData(void);
void ReleaseAllColorRoll(void);
void ReleaseTrsCommand(void);
void ReleaseObjTrsDataOneWork(void);
void TrsGameWorkRelease(void);
void ReleaseWmWorks(void);
void ReleaseWirelessIconPal(s32);
void ResetWirelessIconBit(s32);
void UnReadUnitLogic(void);
void StopAllAikyoEffect(void);
void ReleaseWorkForMapChange(void);
void ReleaseSenarioScript(void);

void AnaMain(s32 a) {
    gBattle->linkLostFrames = 0;
    if (a != 0) {
        Kuni_LoadInitialNations();
        Scenario_PlaceInitialUnits(-1, 0);
        gBattle->isFreeBattle = 0;
        ReadUnitLogic(0);
        ChangeGamenMode();
        FadeInScreen(3);
    }
    gDisplay->frameCount                 = 0;
    *(volatile u16 *) REG_DISP3DCNT_ADDR = (*(volatile u16 *) REG_DISP3DCNT_ADDR & ~0x3000) | 8;
    while (onceLoopOnAna(1, 1, 0x3f) != 0) {
    }
    FadeOutScreen(3);
    SND_StopSeq(0);
    ReleaseSeireiKazu_ShisetuLevTable();
    ReleaseStock_VSMotoData();
    ReleaseNowGameData();
    ReleaseRetryData();
    ReleaseAllColorRoll();
    if (gBattle->isMultiplayer != 0) {
        ReleaseTrsCommand();
        ReleaseObjTrsDataOneWork();
        TrsGameWorkRelease();
        ReleaseWmWorks();
        ReleaseWirelessIconPal(0);
        ReleaseWirelessIconPal(1);
        ResetWirelessIconBit(0);
        ResetWirelessIconBit(1);
    }
    UnReadUnitLogic();
    StopAllAikyoEffect();
    gBattle->mode = 0;
    ReleaseWorkForMapChange();
    gBattle->nextScenarioNo = -1;
    ReleaseSenarioScript();
}
