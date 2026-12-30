/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_FadeInAllByCount(s32);
void WaitSyncUnit(s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void MessagePutAndWait(s32);
void WaitSyncCamera(void);
void EventDurringTitle(s32);
void SetTitleNameNo(s32);
void Routine_SetEvPos(s32);
void ObjSet(s32, s32, s32, s32);
void Routine_CameraFree(void);
void Routine_SaveGo(void);
void Routine_WorldMap2(s32);
s32 checkIsThereShip(s32, s32);
s32 GetUnitStatus(s32);
s32 checkCanSeeUnit(s32);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void SiteSwitching(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
void RecoverHpOrResourceByPer(s32, s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void cameraTargetIconON(void);
void cameraTargetIconOFF(void);
void HpBar_Status_IconON(void);
void HpBar_Status_IconOFF(void);
void MoveOnPlanTimer(void);
void SetPlanTimer(s32);
s32 GetPlanTimer(void);
void Routine_SetEvPosFadeIn(void);
void EndScriptRoutine(void);
void StartMovie(s32);
void StartPictureEvent(s32);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, void *, s32, s32, s32);
void TG_eventTitle(s32);
void TG_BattleRestart(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
void SG_setParty(void);
void SG_judgeAdvantage(s32);
void MTG_SaveParaReset(void);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MTG_EndEvent(void);
void MTG_BattleStart(s32, s32);
void Scenario18_SetupLevelSettings(void);
void Scenario18_SetEnemyGroupAiMode(s32);
void Scenario18_TransformUnitF21(void);
s32 Scenario18_GetReinforceInterval(void);
s32 Scenario18_GetLevelParam98(void);
s32 Scenario18_GetLevelParam9C(void);
void Scenario18_UnlockMemoEntries(void);
void Scenario18_GameOverUnit0Lost(void);
void Scenario18_GameOverUnit11Lost(void);
void Scenario18_GameOverUnit6Lost(void);

void Scenario18_Main(void) {
    s32 hpB;
    s32 hpMaxB;
    s32 hpA;
    s32 hpMaxA;
    s32 i;
    s32 j;
    s32 value;
    s32 hpALimit;
    s32 hpBLimit;
    BattleState *battle;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x16);
                SetTitleNameNo(0x23);
                TG_eventTitle(0x12);
                Routine_KyotenChange(0x11);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMove(0, 0, 0xA, 0xA, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0xB4);
                StockDataForRetry();
                EventDurringTitle(0x708);
                /* fallthrough */
            case 0x708:
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                gBattle->scriptTime0 = Scenario18_GetReinforceInterval();
                gBattle->scriptTime1 = Scenario18_GetLevelParam98();
                gBattle->scriptTime2 = Scenario18_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario18_SetupLevelSettings();
                SG_setParty();
                gBattle->mode_D0_13 = 4;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(6, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                {
                    s32 C[10] = {0x26, 6, 0x26, 5, 0x26, 7, 0x27, 6, 0, 0};
                    i         = 0;
                    j         = 0;
                    for (; i < 0xB; i++) {
                        if (GetUnitStatus(i) == 2) {
                            ObjSet(i, 7, C[j], C[j + 1]);
                            j += 2;
                        }
                    }
                }
                ObjSet(0, 0x14, 0, 0);
                ObjSet(6, 0x14, 0, 0);
                ObjSet(0xE, 0x14, 0, 0);
                CameraMove(0x20, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x10);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x23, 0x12);
                EventDurringTitle(0x712);
                /* fallthrough */
            case 0x712:
                GetHpOrResourceAndMax(6, &hpA, &hpMaxA);
                GetHpOrResourceAndMax(0xF21, &hpB, &hpMaxB);
                hpALimit = hpMaxA;
                hpBLimit = hpMaxB;
                if (checkIsThereShip(0xF05, 0xB) != 0) {
                    gBattle->step = 0x73A;
                    continue;
                }
                if (GetUnitStatus(6) == 1) {
                    Scenario18_GameOverUnit6Lost();
                } else if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario18_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario18_GameOverUnit11Lost();
                } else {
                    if (hpA <= hpALimit >> 2 && gBattle->scriptVar4 == 0) {
                        gBattle->scriptVar4 = 1;
                        gBattle->step       = 0x714;
                        continue;
                    }
                    if (GetUnitStatus(0xE) == 1 && gBattle->scriptVar6 == 0) {
                        gBattle->step = 0x718;
                        continue;
                    }
                    if (checkCanSeeUnit(0xF21) != 0 && gBattle->scriptVar1 == 0) {
                        gBattle->step = 0x71C;
                        continue;
                    }
                    if (hpB <= hpBLimit >> 1 && gBattle->scriptVar2 == 0 && gBattle->scriptVar3 == 0) {
                        gBattle->step = 0x726;
                        continue;
                    }
                    if (GetUnitStatus(0xF21) == 1 && gBattle->scriptVar3 == 0) {
                        gBattle->step = 0x730;
                        continue;
                    }
                    battle = gBattle;
                    if (GetPlanTimer() % battle->scriptTime0 == 0 && battle->scriptVar2 == 1) {
                        for (i = 0; i < 0xB; i++) {
                            value = i + 0xF19;
                            if (value != 0xF21 && GetUnitStatus(value) == 0) {
                                RecoverHpOrResourceByPer(value, 0x64);
                            }
                        }
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        Scenario18_SetEnemyGroupAiMode(3);
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x712;
                        continue;
                    }
                }
                if (gBattle->scriptVar1 == 0 || gBattle->scriptVar3 == 1) {
                    SG_judgeAdvantage(0x10);
                } else {
                    SG_judgeAdvantage(0x13);
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x71C:
                MTG_StartEvent();
                CameraMove(0x30, 1, 0xF21, 0, -1, -1, -1);
                TG_partyLookObj_withRelay(0xF21);
                WaitSyncCamera();
                WaitSyncCounter(0x20);
                MTG_BGM_FadeOutAndChange(0x13);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x74E);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                Scenario18_SetEnemyGroupAiMode(3);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                gBattle->scriptVar1 = 1;
                Scenario18_SetEnemyGroupAiMode(3);
                TG_BattleRestart(0x24, 0x12);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x726:
                MTG_StartEvent();
                ObjSet(0xF21, 0x27, 0, 0);
                CameraMove(0x30, 1, 0xF21, 0, -1, -1, -1);
                TG_partyLookObj_withRelay(0xF21);
                WaitSyncCamera();
                WaitSyncCounter(0x10);
                ObjSet(0xF21, 0x21, 1, 0);
                ObjSet(0xF21, 1, 0x190, 0);
                ObjSet(0xF21, 0xF, 0, 0);
                ObjSet(0xF21, 0, 0x17, 0x1B);
                WaitSyncUnit(0xF21);
                WaitSyncCounter(0x20);
                WaitSyncCounter(0x50);
                ObjSet(0xF21, 0x10, 0, 0);
                ObjSet(0xF21, 2, 0, 0);
                Scenario18_TransformUnitF21();
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x30, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(0x751);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0xF21, 0x21, 2, 0);
                gBattle->scriptVar2 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x730:
                MTG_StartEvent();
                CameraMove(0x30, 1, 0xF21, 0, -1, -1, -1);
                TG_partyLookObj_withRelay(0xF21);
                WaitSyncCamera();
                WaitSyncCounter(0x20);
                MTG_BGM_FadeOutAndChange(0x10);
                MessagePutAndWait(0x754);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x30, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(6, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 1, 0x1C, -1, 0x1C2, 0x64);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 1, 0x1C, 0x3E8, 0x1C2, 0xBE);
                gBattle->scriptVar3 = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                TG_BattleRestart(0x25, 0x12);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x714:
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                ObjSet(6, 0xE, 0xA, 0);
                ObjSet(6, 0x1B, 1, 0);
                MessagePutAndWait(0x756);
                WaitSyncCounter(0x10);
                ObjSet(6, 0xE, 0, 0);
                ObjSet(6, 0x1B, 0, 0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x718:
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xE, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x762);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                gBattle->scriptVar6 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x712;
                continue;
            case 0x73A:
                MTG_StartEvent();
                Routine_FadeOutAll();
                CameraMoveAndWait(2, 1, 0xF05, 0, 0x3E8, 0x1C2, 0xF0);
                WaitSyncCounter(0x10);
                Routine_FadeInAll();
                WaitSyncCounter(0xA0);
                Routine_FadeOutAll();
                if (checkRectPosUnit(6, 0x11, 0, 0x1D, 0x27) != 0) {
                    value = 0x2EE;
                } else {
                    value = 0x1C2;
                }
                CameraMoveAndWait(2, 1, 6, 0, -1, value, -1);
                WaitSyncCounter(0x10);
                Routine_FadeInAll();
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x759);
                WaitSyncCounter(0x20);
                MTG_StartLastEvent(0x12);
                MTG_BGM_FadeOutAndChange(0xA);
                Routine_FadeOutAllByCount(0x40);
                ObjSet(0x1A, 0x1B, 0, 0);
                PutOnePlanePicUP_LCD(0);
                StartPictureEvent(0xB5);
                Routine_KyotenChange(0xE);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(3);
                ObjSet(0x16, 7, 0xD, 0x18);
                {
                    s32 D[12] = {0xC, 0x19, 0xE, 0x19, 0xA, 0x18, 0xA, 0x19, 0x10, 0x18, 0x10, 0x19};
                    j         = 0;
                    i         = 0;
                    for (; j < 6; j++) {
                        ObjSet(j + 0xF2C, 7, D[i], D[i + 1]);
                        i += 2;
                    }
                }
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                SiteSwitching(2);
                CameraMoveAndWait(2, 1, 0x1A, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x19);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0x721);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x60, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x40, 0, 0xB, 5, -1, -1, -1);
                ObjSet(0x1A, 0x20, 0xC, 0);
                WaitSyncUnit(0x1A);
                ObjSet(0x1A, 0x20, 0x34, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                WaitSyncCounter(0x80);
                ObjSet(0x1A, 0x20, 0x38, 0);
                ObjSet(0x1A, 0x26, 0, 0);
                ObjSet(0x16, 0x26, 0, 0);
                ObjSet(0x1A, 0x12, 0, 0);
                ObjSet(0x16, 0x12, 0, 0);
                ObjSet(0x1A, 0x20, 0x3C, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                WaitSyncCounter(1);
                {
                    u16 charNo1[1] = {0x16};
                    SetAikyoEffectWithXYZ(0xA8, 0x1A, 1, charNo1, 0, 0, 0);
                }
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x16, 0x20, 0x34, 0);
                WaitSyncUnit(0x16);
                ObjSet(0x16, 0x20, 0x38, 0);
                ObjSet(0x16, 0x1B, 1, 0);
                WaitSyncCounter(1);
                {
                    u16 charNo2[1] = {0x1A};
                    SetAikyoEffectWithXYZ(0xB0, 0x16, 1, charNo2, 0, 0, 0);
                }
                WaitSyncCounter(0x40);
                ObjSet(0x16, 0x20, 0x3C, 0);
                WaitSyncCounter(0x40);
                ObjSet(0x16, 0x20, 0x40, 0);
                ObjSet(0x16, 0x1B, 1, 0);
                WaitSyncAikyoEffect(-1, -1);
                SetAikyoEffectWithXYZ(0xB1, 0x1A, 0, 0, 0, 0, 0);
                ObjSet(0x1A, 0x26, 1, 0);
                ObjSet(0x16, 0x26, 1, 0);
                ObjSet(0x1A, 0x13, 0, 0);
                ObjSet(0x16, 0x13, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x1A, 0x20, 0x40, 0);
                ObjSet(0x1A, 0xE, 0xA, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x1A, 0, 0x3E8, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0xF2A, 0x1A);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(0xF2B, 0x1A);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Routine_FadeOutAllByCount(0x40);
                MTG_BGM_FadeOutAndChange(0xB);
                StartMovie(0xD);
                PutOnePlanePicUP_LCD(0);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_FadeOutAllByCount(0x40);
                ObjSet(0x1A, 0x1B, 0, 0);
                StartPictureEvent(0xB6);
                Routine_KyotenChange(0xE);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(3);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0x16, 7, 0xD, 0x18);
                {
                    s32 E[12] = {0xC, 0x1A, 0xE, 0x1A, 0xA, 0x18, 0xA, 0x19, 0x10, 0x18, 0x10, 0x19};
                    j         = 0;
                    i         = 0;
                    for (; j < 6; j++) {
                        ObjSet(j + 0xF2C, 7, E[i], E[i + 1]);
                        i += 2;
                    }
                }
                CameraMoveAndWait(0x1E, 0, 0xD, 5, 0x3E8, 0x1C2, -1);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x60);
                SiteSwitching(2);
                WaitSyncCounter(0x80);
                TG_setObjDirection_withRelay(0x16, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 0xD, 7, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x73D);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(0xF2C, 0x16);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(0xF2D, 0x16);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                WaitSyncCounter(0x60);
                TG_setObjDirection_withRelay(0x16, 0);
                ObjSet(0x1A, 0xE, 0, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                ObjSet(0x16, 0xC, 0x27, 0);
                WaitSyncCounter(0x80);
                TG_setObjDirection_withRelay(0xF2C, 0);
                TG_setObjDirection_withRelay(0xF2D, 0);
                WaitSyncCounter(0x40);
                ObjSet(0xF2C, 0xC, 0x27, 0);
                ObjSet(0xF2D, 0xC, 0x27, 0);
                ObjSet(0xF2F, 0xB, 0xC, 0);
                WaitSyncCounter(1);
                ObjSet(0xF31, 0xB, 0xE, 0);
                WaitSyncCounter(1);
                ObjSet(0xF2E, 0xB, 0xC, 0);
                WaitSyncCounter(1);
                ObjSet(0xF30, 0xB, 0xE, 0);
                WaitSyncUnit(0xF2F);
                TG_setObjDirection_withRelay(0xF2F, 0);
                WaitSyncUnit(0xF31);
                TG_setObjDirection_withRelay(0xF31, 0);
                WaitSyncUnit(0xF2E);
                TG_setObjDirection_withRelay(0xF2E, 0);
                WaitSyncUnit(0xF30);
                TG_setObjDirection_withRelay(0xF30, 0);
                WaitSyncCounter(0x40);
                ObjSet(0xF2F, 0xC, 0x27, 0);
                WaitSyncCounter(1);
                ObjSet(0xF31, 0xC, 0x27, 0);
                WaitSyncCounter(1);
                ObjSet(0xF2E, 0xC, 0x26, 0);
                WaitSyncCounter(1);
                ObjSet(0xF30, 0xC, 0x26, 0);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x80, 1, 0x1A, 0, -1, -1, -1);
                WaitSyncCounter(0x60);
                ObjSet(0x1A, 0x1B, 0, 0);
                ObjSet(0x1A, 0x17, 0, 1);
                WaitSyncUnit(0x1A);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(0x1A, 0xE, 0xA, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xF2A, 1, 0x320, 0);
                ObjSet(0xF2B, 1, 0x320, 0);
                TG_objLookObj_withRelay(0xF2A, 0x1A);
                TG_objLookObj_withRelay(0xF2B, 0x1A);
                WaitSyncCounter(0x20);
                ObjSet(0xF2A, 0x17, 0, 2);
                ObjSet(0xF2B, 0x17, 0, 2);
                WaitSyncUnit(0xF2A);
                TG_objLookObj_withRelay(0xF2A, 0x1A);
                WaitSyncUnit(0xF2B);
                TG_objLookObj_withRelay(0xF2B, 0x1A);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0xF2A, 2, 0, 0);
                ObjSet(0xF2B, 2, 0, 0);
                Routine_FadeOutAllByCount(0x40);
                ObjSet(0x1A, 0x1B, 0, 0);
                MTG_BGM_FadeOutAndChange(0xB);
                StartPictureEvent(0xB7);
                Scenario18_UnlockMemoEntries();
                SetTitleNameNo(0x24);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x76B);
                Routine_SaveGo();
                EventDurringTitle(0x76B);
            case 0x76B:
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                gBattle->nextScenarioNo_u16 = 0x13;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
