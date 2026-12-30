#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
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
void Routine_SoundEffect(s32);
s32 GetUnitStatus(s32);
s32 checkCanSeeUnit(s32);
void SiteSwitching(s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
s32 GetPlanTimer(void);
void EndScriptRoutine(void);
void StartPictureEvent(s32);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void TG_setObjDirection_withRelay(s32, s32);
void TG_objLookObj_withRelay(s32, s32);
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
void Scenario7_ResumeTimerIfFlag44(void);
void Scenario7_UnlockMemoEntries(void);
void Scenario7_SetupLevelSettings(void);
s32 Scenario7_GetLevelParam94(void);
s32 Scenario7_GetLevelParam98(void);
s32 Scenario7_GetLevelParam9C(void);
typedef struct {
    s32 v[7];
} Values7;
extern Values7 gScenario7PartyXTable;
extern Values7 gScenario7PartyZTable;

void Scenario7_Main(void) {
    Values7 posTable;
    Values7 posTable2;
    s32 i;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;
    s32 isSpotted;
    s32 count;
    BattleState *state;

    posTable  = gScenario7PartyXTable;
    posTable2 = gScenario7PartyZTable;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                gBattle->unk_8C_23 = 1;
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(8);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(7, 0);
                MTG_BGM_FadeOutAndChange(0x22);
                Routine_KyotenChange(6);
                ObjSet_allclear();
                CameraMoveAndWait(1, 0, 0x11, 0x1D, 0x6A4, 0x6E, 0xD2);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                SiteSwitching(2);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0, 7, 0x17, 0x23);
                ObjSet(2, 7, 0x18, 0x24);
                ObjSet(4, 7, 0x17, 0x24);
                ObjSet(0xA, 7, 0x18, 0x23);
                ObjSet(8, 7, 0x16, 0x24);
                ObjSet(1, 7, 0x19, 0x23);
                ObjSet(3, 7, 0x19, 0x24);
                ObjSet(6, 7, 0x1A, 0x23);
                ObjSet(9, 7, 0x1A, 0x24);
                ObjSet(0xB, 0x15, 0, 0);
                i = 0;
                do {
                    ObjSet(i + 0xF00, 0x15, 0, 0);
                    i += 1;
                } while (i < 7);
                ObjSet(0xF1F, 0x15, 0, 0);
                i2 = 0;
                do {
                    ObjSet(i2 + 0xF07, 0x15, 0, 0);
                    i2 += 1;
                } while (i2 < 0x1E);
                ObjSet(0x20, 0x21, 1, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(3, 5, 0x1C, 0xA);
                MessagePutAndWait(0x2BC);
                WaitSyncCounter(0x1E);
                MTG_ReturnDarkScreen();
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, 0x3E8, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x96, 1, 0x20, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x78, 1, 0x20, 0, -1, 0x2EE, -1);
                WaitSyncCounter(0x3C);
                i3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i3 += 1;
                } while (i3 < 2);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x78, 1, 2, -1, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                TG_setObjDirection_withRelay(1, 1);
                WaitSyncCounter(0x3C);
                i4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i4 += 1;
                } while (i4 < 4);
                WaitSyncCounter(0xF);
                TG_objLookObj_withRelay(3, 2);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(4, 6);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(4, 4);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x78, 1, 0x20, -1, -1, -1, -1);
                WaitSyncCounter(0x1E);
                i5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i5 += 1;
                } while (i5 < 7);
                WaitSyncCounter(0x1E);
                ObjSet(0x20, 0xE, 2, 0);
                Routine_SoundEffect(0x3B6);
                WaitSyncCounter(0x28);
                StockDataForRetry();
                EventDurringTitle(0x2BC);
            /* fallthrough */
            case 0x2BC:
                InitializeOtherKuniAndUnit();
                Scenario7_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0xD);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario7_GetLevelParam94();
                gBattle->scriptTime1 = Scenario7_GetLevelParam98();
                gBattle->scriptTime2 = Scenario7_GetLevelParam9C();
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
                MTG_CarisumaPosArrange(&posTable, &posTable2);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x96, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x20, 0x14, 0, 0);
                SiteSwitching(0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x12);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0xF, 7);
                EventDurringTitle(0x2BD);
            /* fallthrough */
            case 0x2BD:
                if (gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0x2BE;
                } else if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x31A;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x31C;
                } else if (GetUnitStatus(0x20) == 1) {
                    gBattle->step = 0x31E;
                } else {
                    count = 0;
                    do {
                        if ((checkCanSeeUnit(count + 0xF0D) != 0) && (gBattle->scriptVar1 == 0)) {
                            isSpotted = 1;
                        }
                        if ((checkCanSeeUnit(count + 0xF12) != 0) && (gBattle->scriptVar1 == 0)) {
                            isSpotted = 1;
                        }
                        count += 1;
                    } while (count < 3);
                    if ((isSpotted == 1) && (gBattle->scriptVar1 == 0)) {
                        gBattle->scriptVar1 = 1;
                        gBattle->step       = 0x2C0;
                    } else {
                        state = gBattle;
                        if (GetPlanTimer() > (s32) state->scriptTime1) {
                            if ((state->scriptVar1 == 1) && (state->scriptVar2 == 0)) {
                                state->scriptVar2 = 1;
                                gBattle->step     = 0x2C2;
                            } else {
                                goto block_62;
                            }
                        } else {
                        block_62:
                            SG_judgeAdvantage(0x12);
                            gBattle->scriptAwake = 0;
                            OS_SleepThread(0);
                            gBattle->step = 0x2BD;
                        }
                    }
                }
                break;
            case 0x2BE:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                ObjSet(0xF07, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0xF07, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2DA);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x47);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2DF);
                WaitSyncCounter(0xF);
                ObjSet(0xF07, 0x21, 2, 0);
                EventDurringTitle(0x2BF);
            /* fallthrough */
            case 0x2BF:
                MTG_EndEvent();
                Scenario7_ResumeTimerIfFlag44();
                gBattle->step = 0x2BD;
                break;
            case 0x2C0:
                MTG_StartEvent();
                Routine_SetEvPos(1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF15, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2E4);
                WaitSyncCounter(0xF);
                EventDurringTitle(0x2C1);
            /* fallthrough */
            case 0x2C1:
                MTG_EndEvent();
                Scenario7_ResumeTimerIfFlag44();
                gBattle->step = 0x2BD;
                break;
            case 0x2C2:
                MTG_StartEvent();
                Routine_SetEvPos(2);
                ObjSet(0xF18, 0x21, 1, 0);
                ObjSet(0x20, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF18, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF18, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2E9);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 0x20, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                TG_objLookObj_withRelay(0x20, 0xF18);
                WaitSyncCounter(0x1E);
                i6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i6 += 1;
                } while (i6 < 2);
                WaitSyncCounter(0x2D);
                TG_objLookObj_withRelay(0x20, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                ObjSet(0xF18, 0x21, 2, 0);
                ObjSet(0x20, 0x21, 2, 0);
                EventDurringTitle(0x2C3);
            /* fallthrough */
            case 0x2C3:
                MTG_EndEvent();
                Scenario7_ResumeTimerIfFlag44();
                gBattle->step = 0x2BD;
                break;
            case 0x31A:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2EE);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x31B);
            /* fallthrough */
            case 0x31B:
                MTG_GameOver(7, 0x2BC);
                EventDurringTitle(0x31C);
            case 0x31C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2F8);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x31D);
            case 0x31D:
                MTG_GameOver(7, 0x2BC);
                EventDurringTitle(0x31E);
            /* fallthrough */
            case 0x31E:
                MTG_StartEvent();
                ObjSet(0x20, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x20, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0x20, 0xE, 0xA, 0);
                ObjSet(0x20, 0x1B, 1, 0);
                MessagePutAndWait(0x302);
                WaitSyncCounter(0x3C);
                ObjSet(0x20, 0xE, 0x10, 0);
                ObjSet(0x20, 0x1B, 1, 0);
                Routine_SoundEffect(0x6C);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(7);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xA);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, -1, 0x1C2, 0xDC);
                MTG_BGM_FadeOutAndChange(0x22);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                ObjSet(0x20, 0x1A, 1, 0);
                ObjSet(0x20, 1, 0x96, 0);
                ObjSet(0x20, 0x17, 0, 1);
                WaitSyncUnit(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                ObjSet(0, 1, 0x190, 0);
                ObjSet(0, 0x17, 0, 1);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x1E, 1, 0x20, 0, -1, -1, -1);
                CameraMoveAndWait(0x14, 1, 0x20, 0, 0x2BC, 0x1A4, 0x14A);
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x26D);
                CameraMove(0xA, 0, 0x12, 9, -1, -1, -1);
                Routine_FadeOutAllWithMoveByCount(0x1E);
                MTG_BGM_FadeOutAndChange(9);
                WaitSyncCounter(0x1E);
                StartPictureEvent(0x46);
                ObjSet(0x20, 0x21, 2, 0);
                Routine_FadeOutAll();
                SetTitleNameNo(0xE);
                Scenario7_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x31F);
                Routine_SaveGo();
                EventDurringTitle(0x31F);
            case 0x31F:
                gBattle->nextScenarioNo = 8;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
