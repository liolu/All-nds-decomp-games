#include "game_state.h"
#include "m2c.h"

void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit();
void InitializeKuniAndUnit(void);
void Routine_FadeOutAll(void);
void SetShisetuLevel(s32, s32);
void SetLogicNoForShipIn(s32, s32);
void MTG_SaveParaReset(void);
void SetTitleNameNo(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void Routine_FadeInAll(void);
void MessagePutAndWait(s32);
void EndScriptRoutine(void);

void Scenario34_Main(void) {
    s32 i;
    while (1) {
        ReleaseRetryData();
        InitializeOtherKuniAndUnit();
        if (gBattle->flag_D0_5) {
            InitializeKuniAndUnit();
        }
        Routine_FadeOutAll();
        gGameData->nations[gBattle->myNation].gaia  = 4;
        gGameData->nations[gBattle->myNation].trent = 2;
        SetShisetuLevel(7, 1);
        SetShisetuLevel(0, 1);
        SetShisetuLevel(1, 1);
        SetShisetuLevel(2, 0);
        SetShisetuLevel(3, 0);
        SetShisetuLevel(4, 0);
        SetShisetuLevel(5, 0);
        SetShisetuLevel(6, 0);
        SetShisetuLevel(8, 0);
        SetLogicNoForShipIn(1, 0);
        MTG_SaveParaReset();
        Routine_FadeOutAll();
        gGameData->nations[gBattle->myNation].gaia  = 4;
        gGameData->nations[gBattle->myNation].trent = 2;
        SetShisetuLevel(7, 1);
        SetShisetuLevel(0, 1);
        SetShisetuLevel(1, 1);
        SetShisetuLevel(2, 0);
        SetShisetuLevel(3, 0);
        SetShisetuLevel(4, 0);
        SetShisetuLevel(5, 0);
        SetShisetuLevel(6, 0);
        SetShisetuLevel(8, 0);
        SetLogicNoForShipIn(1, 0);
        MTG_SaveParaReset();
        SetTitleNameNo(5);
        Routine_KyotenChange(1);
        ObjSet_allclear();
        CameraMoveAndWait(1, 0, 7, 0x14, 0x3e8, 0x2ee, 0xbe);
        Routine_SetEvPos(0);
        WaitSyncCounter(10);
        Routine_FadeInAll();
        WaitSyncCounter(0x1e);
        MessagePutAndWait(0xd48);
        for (i = 0; i < 0x3a; i++) {
            MessagePutAndWait(-1);
            WaitSyncCounter(0xf);
        }
        EndScriptRoutine();
    }
}
