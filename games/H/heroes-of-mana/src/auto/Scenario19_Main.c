/* compiler: 2.0/sp1p5 -O2,p */
#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void EventDurringTitle(s32);
void SetTitleNameNo(s32);
void StopMovingGame(void);
void Routine_SetEvPos(s32);
void ObjSet(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_WorldMap2(s32);
s32 GetUnitStatus(s32);
void GetHpOrResourceAndMax(s32, s32, s32);
void RecoverHpOrResourceByPer(s32, s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void SetPlanTimer(s32);
s32 GetPlanTimer(void);
void Routine_SetEvPosFadeIn(void);
void EndScriptRoutine(void);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void SG_setParty(void);
void SG_judgeAdvantage(s32);
void MTG_SaveParaReset(void);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MTG_EndEvent(void);
void MTG_BattleStart(s32, s32);
void MTG_GameOver(s32, s32);
void Scenario19_UnlockMemoEntries(void);
void Scenario19_SetupLevelSettings(void);
s32 Scenario19_GetEventDelayByLevel(void);
s32 Scenario19_GetLevelParam98(void);
s32 Scenario19_GetLevelParam9C(void);
void Scenario19_SetLevelFields6CTo78(void);
void Scenario19_ResumeTimerIfFlag40(void);
typedef struct {
    s32 v[7];
} Values7;
extern Values7 gScenario19PartyXTable;
extern Values7 gScenario19PartyZTable;

void Scenario19_Main(void) {
    Values7 partyX;
    Values7 partyZ;
    s32 unitHp;
    s32 unitHpMax;
    s32 i;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;
    BattleState *scene;

    partyX = gScenario19PartyXTable;
    partyZ = gScenario19PartyZTable;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x17);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(0x13, 0);
                MTG_BGM_FadeOutAndChange(0x24);
                Routine_KyotenChange(0x12);
                ObjSet_allclear();
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x1D, 0x14, 0x7EE, 0x410, 0xE6);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                Routine_FadeInAllWithMoveByCount(0x3C);
                Routine_MessageRect(2, 5, 0x1C, 0xA);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x76C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x1E);
                Routine_FadeOutAllWithMoveByCount(0x3C);
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                ObjSet(0x1D, 0x21, 1, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncCounter(0x5A);
                ObjSet(0xA, 1, 0x96, 0);
                ObjSet(0xA, 0x17, 1, 0);
                WaitSyncUnit(0xA);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x78, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0x1D, 0, -1, 0x334, 0xFA);
                WaitSyncCounter(0x3C);
                ObjSet(0x1D, 1, 0x96, 0);
                ObjSet(0x1D, 0x17, -1, 0);
                WaitSyncUnit(0x1D);
                WaitSyncCounter(0x1E);
                i = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i += 1;
                } while (i < 6);
                ObjSet(0xA, 2, 0, 0);
                ObjSet(0x1D, 2, 0, 0);
                StockDataForRetry();
                EventDurringTitle(0x76C);
            /* fallthrough */
            case 0x76C:
                InitializeOtherKuniAndUnit();
                Scenario19_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x25);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario19_GetEventDelayByLevel();
                gBattle->scriptTime1 = Scenario19_GetLevelParam98();
                gBattle->scriptTime2 = Scenario19_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(0xA, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xA, 0x14, 0, 0);
                ObjSet(0x1D, 0x14, 0, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x11);
                KuniNameSet(0, 1);
                KuniNameSet(1, 4);
                MTG_BattleStart(0x26, 0x13);
                EventDurringTitle(0x76D);
            /* fallthrough */
            case 0x76D:
                if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x7CA;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x7CC;
                } else if (GetUnitStatus(0x10) == 0) {
                    gBattle->step = 0x7CE;
                } else if ((GetUnitStatus(0x1D) == 1) && (gBattle->scriptVar0 == 0)) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0x76E;
                } else {
                    scene = gBattle;
                    if ((GetPlanTimer() > (s32) scene->scriptTime0) && (scene->scriptVar0 == 1)) {
                        scene->scriptVar0 = 0;
                        gBattle->step     = 0x770;
                    } else {
                        GetHpOrResourceAndMax(0xA, &unitHp, &unitHpMax);
                        if ((unitHp < ((unitHpMax * 0x19) / 100)) && (gBattle->scriptVar3 == 0)) {
                            gBattle->scriptVar3 = 1;
                            gBattle->step       = 0x772;
                        } else if (GetUnitStatus(0xA) == 1) {
                            gBattle->step = 0x774;
                        } else {
                            Scenario19_SetLevelFields6CTo78();
                            SG_judgeAdvantage(0x11);
                            gBattle->scriptAwake = 0;
                            OS_SleepThread(0);
                            gBattle->step = 0x76D;
                        }
                    }
                }
                break;
            case 0x76E:
                MTG_StartEvent();
                ObjSet(0x1D, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0xE, 0xA, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x776);
                WaitSyncCounter(0xF);
                ObjSet(0x1D, 0x15, 1, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x21, 2, 0);
                Scenario19_ResumeTimerIfFlag40();
                EventDurringTitle(0x76F);
            /* fallthrough */
            case 0x76F:
                MTG_EndEvent();
                gBattle->step = 0x76D;
                break;
            case 0x770:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 0, 0x23, 0x13, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                WaitSyncUnit(0x1D);
                RecoverHpOrResourceByPer(0x1D, 0x64);
                MessagePutAndWait(0x780);
                WaitSyncCounter(0xF);
                SetPlanTimer(0);
                ObjSet(0x1D, 0x21, 2, 0);
                EventDurringTitle(0x771);
            /* fallthrough */
            case 0x771:
                MTG_EndEvent();
                gBattle->step = 0x76D;
                break;
            case 0x772:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x785);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0, 0);
                ObjSet(0xA, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                EventDurringTitle(0x773);
            /* fallthrough */
            case 0x773:
                MTG_EndEvent();
                gBattle->step = 0x76D;
                break;
            case 0x774:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x78A);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                MTG_GameOver(0x13, 0x76C);
                EventDurringTitle(0x7CA);
            case 0x7CA:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x541);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x7CB);
            case 0x7CB:
                MTG_GameOver(0x13, 0x76C);
                EventDurringTitle(0x7CC);
            case 0x7CC:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x79E);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x7CD);
            case 0x7CD:
                MTG_GameOver(0x13, 0x76C);
                EventDurringTitle(0x7CE);
            /* fallthrough */
            case 0x7CE:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x7A8);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(0x13);
                MTG_BGM_FadeOutAndChange(0x24);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x18, 0x14, 0x3E8, 0x41A, 0xBE);
                ObjSet(0x1D, 0xE, 0xA, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x5A);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                i2 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i2 += 1;
                } while (i2 < 2);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0xE, 0, 0);
                ObjSet(0x1D, 0x1B, 0, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 3, 5, 0);
                WaitSyncCounter(0xF);
                ObjSet(0xA, 3, 4, 0);
                WaitSyncCounter(0x1E);
                i3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i3 += 1;
                } while (i3 < 2);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 3, 3, 0);
                WaitSyncCounter(0xF);
                ObjSet(0x1D, 3, 4, 0);
                WaitSyncCounter(0x78);
                ObjSet(0xA, 3, 5, 0);
                WaitSyncCounter(0xF);
                ObjSet(0xA, 3, 6, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 3, 3, 0);
                WaitSyncCounter(0xF);
                ObjSet(0x1D, 3, 2, 0);
                WaitSyncCounter(0x1E);
                i4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i4 += 1;
                } while (i4 < 3);
                WaitSyncCounter(0xF);
                ObjSet(0xA, 0x17, 1, 0);
                WaitSyncUnit(0xA);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x78);
                i5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i5 += 1;
                } while (i5 < 3);
                WaitSyncCounter(0x3C);
                i6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i6 += 1;
                } while (i6 < 2);
                WaitSyncCounter(0x1E);
                ObjSet(0xA, 0xE, 0xC, 0);
                WaitSyncCounter(0xEA);
                ObjSet(0xA, 0xE, 0, 0);
                WaitSyncCounter(0x5A);
                ObjSet(0xA, 0x17, -6, 0);
                WaitSyncCounter(0x5A);
                CameraMoveAndWait(0x3C, 0, 0x18, 0x14, -1, 0xE6, 0xDC);
                WaitSyncUnit(0xA);
                WaitSyncCounter(0x3C);
                ObjSet(0, 1, 0x12C, 0);
                ObjSet(1, 1, 0x12C, 0);
                ObjSet(2, 1, 0x12C, 0);
                ObjSet(3, 1, 0x12C, 0);
                ObjSet(4, 1, 0x12C, 0);
                ObjSet(5, 1, 0x12C, 0);
                ObjSet(6, 1, 0x12C, 0);
                ObjSet(7, 1, 0x12C, 0);
                ObjSet(8, 1, 0x12C, 0);
                ObjSet(9, 1, 0x12C, 0);
                ObjSet(0xA, 1, 0x12C, 0);
                ObjSet(0, 0x17, -7, 0);
                ObjSet(1, 0x17, -7, 0);
                ObjSet(2, 0x17, -7, 0);
                ObjSet(3, 0x17, -7, 0);
                ObjSet(4, 0x17, -7, 0);
                ObjSet(5, 0x17, -7, 0);
                ObjSet(6, 0x17, -7, 0);
                ObjSet(7, 0x17, -7, 0);
                ObjSet(8, 0x17, -7, 0);
                ObjSet(9, 0x17, -7, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0xA, 0x17, -7, 0);
                WaitSyncCounter(0x3C);
                ObjSet(0x1D, 1, 0x64, 0);
                ObjSet(0x1D, 0x17, -1, 0);
                WaitSyncUnit(0x1D);
                WaitSyncCounter(0x96);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAllWithMoveByCount(0x3C);
                SetTitleNameNo(0x26);
                Scenario19_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x7CF);
                Routine_SaveGo();
                EventDurringTitle(0x7CF);
            case 0x7CF:
                gBattle->nextScenarioNo = 0x14;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
