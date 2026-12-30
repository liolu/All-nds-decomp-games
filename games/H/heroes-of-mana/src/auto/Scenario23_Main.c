#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void MessagePutAndWait(s32);
void EventDurringTitle(s32);
void SetTitleNameNo(s32);
void StopMovingGame(void);
void Routine_SetEvPos(s32);
void ObjSet(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_WorldMap2(s32);
void Routine_SoundEffect(s32);
s32 GetUnitStatus(s32);
s32 checkCanSeeUnit(s32);
void SiteSwitching(s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_ShakeScreen(s32, s32);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void MoveOnPlanTimer(void);
void SetPlanTimer(s32);
s32 GetPlanTimer(void);
void Routine_SetEvPosFadeIn(void);
void EndScriptRoutine(void);
void StartPictureEvent(s32);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void TG_setObjDirection_withRelay(s32, s32);
void SG_setParty(void);
void SG_judgeAdvantage(s32);
void MTG_SaveParaReset(void);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MTG_EndEvent(void);
void MTG_BattleStart(s32, s32);
void MTG_GameOver(s32, s32);
void Scenario23_UnlockMemoEntries(void);
void Scenario23_SetupLevelSettings(void);
void Scenario23_SetEnemyGroupAiMode(s32);
s32 Scenario23_RespawnFromSpawners(void);
s32 Scenario23_GetLevelParam94(void);
s32 Scenario23_GetLevelParam98(void);
s32 Scenario23_GetLevelParam9C(void);
typedef struct {
    s32 w[7];
} PartyPosList;
extern PartyPosList gScenario23PartyXTable;
extern PartyPosList gScenario23PartyZTable;

void Scenario23_Main(void) {
    PartyPosList partyX;
    PartyPosList partyZ;
    s32 deadSpawnerCount;
    s32 i;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;

    partyX           = gScenario23PartyXTable;
    partyZ           = gScenario23PartyZTable;
    deadSpawnerCount = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x1D);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(0x17, 0);
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0xE6);
                Routine_KyotenChange(0x16);
                ObjSet_allclear();
                MTG_BGM_FadeOutAndChange(0x1A);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 7, 7, 0x22);
                ObjSet(1, 7, 8, 0x22);
                ObjSet(2, 7, 7, 0x21);
                ObjSet(4, 7, 8, 0x21);
                ObjSet(3, 7, 8, 0x20);
                ObjSet(0xA, 0x15, 0, 0);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(9, 0x15, 0, 0);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(0xB, 0x15, 0, 0);
                i = 0;
                do {
                    ObjSet(i + 0xF00, 0x15, 0, 0);
                    i += 1;
                } while (i < 9);
                SiteSwitching(1);
                CameraMoveAndWait(1, 1, 3, 0, 0x3E8, 0x96, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                ObjSet(3, 1, 0x190, 0);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(0, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(4, 1, 0xC8, 0);
                ObjSet(3, 0x17, 0, -3);
                ObjSet(2, 0x17, 0, -3);
                ObjSet(0, 0x17, 0, -3);
                ObjSet(1, 0x17, 0, -3);
                ObjSet(4, 0x17, 0, -3);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncUnit(3);
                ObjSet(3, 0x17, 3, 0);
                WaitSyncUnit(3);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(3, 1);
                WaitSyncCounter(0x3C);
                ObjSet(3, 0x17, -3, 0);
                WaitSyncUnit(3);
                TG_setObjDirection_withRelay(3, 0);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(2, 5);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x910);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x2D);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(5);
                ObjSet(3, 3, 4, 0);
                WaitSyncCounter(0x1E);
                i2 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i2 += 1;
                } while (i2 < 2);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(5);
                ObjSet(3, 3, 0, 0);
                i3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i3 += 1;
                } while (i3 < 2);
                CameraMoveAndWait(0x14, 1, 3, 0, 0x3E8, 0, 0xC8);
                WaitSyncCounter(0xA);
                ObjSet(4, 0xE, 0xC, 0);
                WaitSyncCounter(0x2A);
                Routine_SoundEffect(0x285);
                Routine_ShakeScreen(1, 0x1E);
                ObjSet(3, 0xE, 0xC, 0);
                ObjSet(3, 0x1B, 1, 0);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x1E, 1, 3, 0, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0x1E);
                i4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i4 += 1;
                } while (i4 < 2);
                WaitSyncCounter(0x1E);
                ObjSet(1, 0x17, 1, 0);
                WaitSyncUnit(1);
                ObjSet(1, 0x17, 0, -1);
                WaitSyncUnit(1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(1, 6);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(1, 4);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(1, 2);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(4, 6);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(0, 0x17, 2, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF09, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF09, 0, 0x2BC, -1, -1);
                WaitSyncCounter(0x1E);
                i5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i5 += 1;
                } while (i5 < 2);
                WaitSyncCounter(0x3C);
                i6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i6 += 1;
                } while (i6 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF09, 0, 0x3E8, 0x41A, 0xF0);
                WaitSyncCounter(0x1E);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x16);
                Routine_SoundEffect(0x28C);
                WaitSyncUnit(0xF22);
                WaitSyncCounter(0x3C);
                ObjSet(0xF22, 0xE, 2, 0);
                Routine_SoundEffect(0x227);
                WaitSyncCounter(0x1E);
                ObjSet(0xF23, 0xE, 2, 0);
                Routine_SoundEffect(0x227);
                WaitSyncCounter(0x3C);
                SiteSwitching(0);
                StockDataForRetry();
                EventDurringTitle(0x8FC);
            /* fallthrough */
            case 0x8FC:
                InitializeOtherKuniAndUnit();
                Scenario23_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x2D);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario23_GetLevelParam94();
                gBattle->scriptTime1 = Scenario23_GetLevelParam98();
                gBattle->scriptTime2 = Scenario23_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xF09, 0x14, 0, 0);
                ObjSet(0xF0A, 0x14, 0, 0);
                ObjSet(0xF0B, 0x14, 0, 0);
                ObjSet(0xF0C, 0x14, 0, 0);
                ObjSet(0xF0D, 0x14, 0, 0);
                ObjSet(0xF0D, 0x1C, 1, 0);
                ObjSet(0xF0D, 0x1C, 1, 0x10C);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1A);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x2B, 0x17);
                MoveOnPlanTimer();
                SetPlanTimer(gBattle->scriptTime1);
                EventDurringTitle(0x8FD);
            /* fallthrough */
            case 0x8FD:
                if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x95A;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x95C;
                } else if ((deadSpawnerCount > 3) && (gBattle->scriptVar1 == 0)) {
                    gBattle->scriptVar1 = 1;
                    gBattle->step       = 0x900;
                } else if (checkCanSeeUnit(0xF0D) != 0) {
                    if ((gBattle->scriptVar1 == 0) && (gBattle->scriptVar0 == 0)) {
                        gBattle->scriptVar0 = 1;
                        gBattle->step       = 0x8FE;
                    } else {
                        goto block_50;
                    }
                } else {
                block_50:
                    if (GetUnitStatus(0xF0D) == 1) {
                        gBattle->step = 0x95E;
                    } else {
                        if (GetPlanTimer() > (s32) (gBattle->scriptTime0 - (deadSpawnerCount * 0xA))) {
                            deadSpawnerCount = Scenario23_RespawnFromSpawners();
                            SetPlanTimer(0);
                        }
                        SG_judgeAdvantage(0x1A);
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x8FD;
                    }
                }
                break;
            case 0x8FE:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x924);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MoveOnPlanTimer();
                EventDurringTitle(0x8FF);
            /* fallthrough */
            case 0x8FF:
                MTG_EndEvent();
                gBattle->step = 0x8FD;
                break;
            case 0x900:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x929);
                WaitSyncCounter(0xF);
                ObjSet(0xF0D, 0x1C, 0, 0);
                Scenario23_SetEnemyGroupAiMode(3);
                MoveOnPlanTimer();
                EventDurringTitle(0x901);
            /* fallthrough */
            case 0x901:
                MTG_EndEvent();
                gBattle->step = 0x8FD;
                break;
            case 0x95A:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x92E);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x95B);
            /* fallthrough */
            case 0x95B:
                MTG_GameOver(0x17, 0x8FC);
                EventDurringTitle(0x95C);
            case 0x95C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x933);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x95D);
            case 0x95D:
                MTG_GameOver(0x17, 0x8FC);
                EventDurringTitle(0x95E);
            /* fallthrough */
            case 0x95E:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x937);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(0x17);
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0xE7);
                SetTitleNameNo(0x2E);
                Scenario23_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x95F);
                Routine_SaveGo();
                EventDurringTitle(0x95F);
            case 0x95F:
                gBattle->nextScenarioNo = 0x18;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
