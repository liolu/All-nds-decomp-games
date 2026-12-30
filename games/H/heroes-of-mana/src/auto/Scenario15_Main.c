/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "game_state.h"
#include "m2c.h"
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetGameLevelMode();
void GetHpOrResourceAndMax(s32, s32, s32);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void GetXZOfUnit(s32, s32 *, s32 *);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_EndEvent(void);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_CameraFree(void);
s32 Routine_DeleteEvPos();
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_KyotenChange(s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_WorldMap2(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
s32 TG_setPartyDirection_withRelay();
s32 UnitSelCanOrNot();
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
s32 Scenario15_SetupLevelSettings();
s32 Scenario15_GetLevelParam94();
s32 Scenario15_GetResourceGoal();
s32 Scenario15_GetLevelParam9C();
s32 Scenario15_SetLevelFields6CTo78();
s32 Scenario15_UnlockMemoEntries();
s32 Scenario15_GameOverUnit0Lost();
s32 Scenario15_GameOverUnit11Lost();
s32 Scenario15_GameOverUnit26Lost();
s32 Scenario15_ShowWarningFromUnit7Or12();
s32 Scenario15_GameOverWithUnit0Speech();
typedef struct {
    s32 v[10];
} Values10;
extern Values10 gScenario15MemberPosTable;

void Scenario15_Main(void) {
    Values10 memberPos;
    Values10 memberPosTable;
    s32 unitHp;
    s32 unitHpMax;
    s32 hpMax;
    s32 unitX;
    s32 unitZ;
    s32 unitX2;
    s32 unitZ2;
    s32 targetCharNo;
    s32 downCount;
    s32 i;
    s32 j;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 posIndex;
    u32 gaia2;
    BattleState *scene;
    BattleState *scene2;

    memberPosTable = gScenario15MemberPosTable;
    for (;;) {
        switch (gBattle->step) {
            default:                                        /* switch 1 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x12);
                SetTitleNameNo(0x1D);
                TG_eventTitle(0xF);
                Routine_KyotenChange(0xE);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                WaitSyncCounter(0xA);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1E, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(4);
                StartPictureEvent(0x96);
                Routine_FadeInAllByCount(0x20);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(7, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 0xC, 8, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(7);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x5F0);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(0xC);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 0xC, 0, -1, -1, -1);
                WaitSyncCounter(0xA0);
                CameraMoveAndWait(0x40, 0, 0xC, 8, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(7, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(1, 0);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setPartyDirection_withRelay(0);
                WaitSyncCounter(0x40);
                StockDataForRetry();
                EventDurringTitle(0x5DC);
                /* fallthrough */
            case 0x5DC:                                     /* switch 1 */
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                gBattle->scriptTime0 = Scenario15_GetLevelParam94();
                gBattle->scriptTime1 = Scenario15_GetResourceGoal();
                gBattle->scriptTime2 = Scenario15_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario15_SetupLevelSettings();
                SG_setParty();
                gBattle->mode_D0_13 = 3;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                Routine_SetEvPos(3);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                j         = 0;
                memberPos = memberPosTable;
                posIndex  = 0;
                do {
                    if (GetUnitStatus(j) == 2) {
                        ObjSet(j, 7, memberPos.v[posIndex], memberPos.v[posIndex + 1]);
                        posIndex += 2;
                    }
                    j += 1;
                } while (j < 0xB);
                UnitSelCanOrNot(0xC, 1);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x1A, 0x14, 0, 0);
                ObjSet(0xE, 0x14, 0, 0);
                ObjSet(0xD, 0x14, 0, 0);
                CameraMoveAndWait(0x20, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x10);
                Routine_FadeInAll();
                MoveOnPlanTimer();
                MTG_BattleStart(0x1D, 0xF);
                SetPlanTimer(0);
                gBattle->unk_A8 = gBattle->scriptTime1 >> 2;
                gBattle->unk_AC = gBattle->scriptTime1 >> 1;
                gBattle->unk_B0 = gBattle->unk_A8 * 3;
                gBattle->unk_B4 = gBattle->scriptTime1;
                EventDurringTitle(0x5E6);
                /* fallthrough */
            case 0x5E6:                                     /* switch 1 */
                GetHpOrResourceAndMax(0x1A, &unitHp, &unitHpMax);
                gaia2 = gGameData->nations[GET_BITS(gBattle->bits_14, 8, 4)].gaia;
                hpMax = unitHpMax;
                if ((gBattle->unk_A8 == gaia2) && (gBattle->scriptVar1 == 0)) {
                    gBattle->scriptVar1 = 1;
                    gBattle->step       = 0x5F0;
                } else if ((gaia2 == gBattle->unk_AC) && (gBattle->scriptVar2 == 0)) {
                    gBattle->scriptVar2 = 1;
                    gBattle->step       = 0x5FA;
                } else if ((gaia2 == gBattle->unk_B0) && (gBattle->scriptVar3 == 0)) {
                    gBattle->scriptVar3 = 1;
                    gBattle->step       = 0x604;
                } else if (gaia2 == gBattle->unk_B4) {
                    gBattle->step = 0x60E;
                } else {
                    if ((GetUnitStatus(0) == 1) || (GetUnitStatus(0) == 0)) {
                        Scenario15_GameOverUnit0Lost();
                        goto block_79;
                    }
                    if ((GetUnitStatus(0xC) == 1) || (GetUnitStatus(0xC) == 0)) {
                        Scenario15_GameOverUnit11Lost();
                        goto block_79;
                    }
                    if (GetUnitStatus(0x1A) == 1) {
                        Scenario15_GameOverUnit26Lost();
                        goto block_79;
                    }
                    if ((GetUnitStatus(0xF10) == 0) && (GetUnitStatus(0xF11) == 0) && (GetUnitStatus(0xF12) == 0) &&
                        (GetUnitStatus(0xF13) == 0) && (GetUnitStatus(0xF14) == 0) && (GetUnitStatus(0xF15) == 0)) {
                        Scenario15_GameOverWithUnit0Speech();
                        goto block_79;
                    }
                    if ((GetUnitStatus(0xE) == 1) && (gBattle->scriptVar5 == 0)) {
                        gBattle->step = 0x618;
                    } else if ((GetUnitStatus(0xD) == 1) && (gBattle->scriptVar6 == 0)) {
                        gBattle->step = 0x622;
                    } else if ((gBattle->scriptVar4 == 0) && (GetUnitStatus(0xF24) == 0)) {
                        scene                = gBattle;
                        scene->scriptVar9    = scene->scriptTime2 + GetPlanTimer();
                        gBattle->scriptVar4  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x5E6;
                    } else {
                        scene2 = gBattle;
                        if ((scene2->scriptVar4 == 1) && (GetPlanTimer() >= scene2->scriptVar9)) {
                            scene2->scriptVar9  = 0;
                            gBattle->scriptVar4 = 0;
                            gBattle->step       = 0x636;
                        } else if ((unitHp <= (hpMax >> 2)) && (scene2->scriptVar8 == 0)) {
                            scene2->scriptVar8 = 1;
                            gBattle->step      = 0x612;
                        } else {
                        block_79:
                            downCount = 0;
                            i         = 0;
                            do {
                                if ((GetUnitStatus(i + 0xF10) == 1) || (GetUnitStatus(i + 0xF10) == 0)) {
                                    downCount += 1;
                                }
                                i += 1;
                            } while (i < 6);
                            if ((downCount == 5) && (gBattle->scriptVar7 == 0)) {
                                gBattle->scriptVar7 = 1;
                                gBattle->step       = 0x610;
                            } else {
                                SG_judgeAdvantage(0x10);
                                Scenario15_SetLevelFields6CTo78();
                                gBattle->scriptAwake = 0;
                                OS_SleepThread(0);
                                gBattle->step = 0x5E6;
                            }
                        }
                    }
                }
                break;
            case 0x5F0:                                     /* switch 1 */
                if (GetGameLevelMode() == 0) {
                    Scenario15_ShowWarningFromUnit7Or12(0x631);
                } else {
                    Scenario15_ShowWarningFromUnit7Or12(0xB2D);
                }
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x5FA:                                     /* switch 1 */
                if (GetGameLevelMode() == 0) {
                    Scenario15_ShowWarningFromUnit7Or12(0x632);
                } else {
                    Scenario15_ShowWarningFromUnit7Or12(0xB2E);
                }
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x604:                                     /* switch 1 */
                Scenario15_ShowWarningFromUnit7Or12(0x633);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x636:                                     /* switch 2 */
                MTG_StartEvent();
                Routine_DeleteEvPos(3);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                CameraMoveAndWait(0x20, 1, 0xF24, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x63E);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x618:                                     /* switch 2 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xE, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x627);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                gBattle->scriptVar5 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x622:                                     /* switch 2 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xD, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x62C);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                gBattle->scriptVar6 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x612:                                     /* switch 2 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0x1A, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                ObjSet(0x1A, 0xE, 0xA, 0);
                ObjSet(0x1A, 0x1B, 1, 0);
                MessagePutAndWait(0x61D);
                WaitSyncCounter(0x10);
                ObjSet(0x1A, 0xE, 0, 0);
                ObjSet(0x1A, 0x1B, 0, 0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x610:                                     /* switch 2 */
                MTG_StartEvent();
                if (GetUnitStatus(1) != 0) {
                    targetCharNo = 1;
                } else {
                    targetCharNo = 0xB;
                }
                CameraMoveAndWait(0x30, 1, targetCharNo, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x61C);
                WaitSyncCounter(0x10);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x5E6;
                break;
            case 0x60E:                                     /* switch 2 */
                MTG_StartEvent();
                Scenario15_ShowWarningFromUnit7Or12(0x634);
                WaitSyncCounter(0x20);
                MTG_StartLastEvent(0xF);
                MTG_BGM_FadeOutAndChange(0x2B);
                Routine_SetEvPos(6);
                ObjSet(0x15, 0x21, 1, 0);
                ObjSet(0x15, 3, 4, 0);
                ObjSet(0xE, 0x15, 0, 0);
                ObjSet(0xD, 0x15, 0, 0);
                ObjSet(0x1A, 0x15, 0, 0);
                j2 = 0;
                do {
                    ObjSet(j2, 0x15, 0, 0);
                    j2 += 1;
                } while (j2 < 0xB);
                j3 = 0;
                do {
                    ObjSet(j3 + 0xF00, 0x15, 0, 0);
                    j3 += 1;
                } while (j3 < 5);
                j4 = 0;
                do {
                    ObjSet(j4 + 0xF10, 0x15, 0, 0);
                    j4 += 1;
                } while (j4 < 0xF);
                ObjSet(0xC, 3, 0, 0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1E, 1, 0xC, 0, 0x384, 0x384 >> 1, 0xF0);
                ObjSet(0x15, 0x11, 0xB000, 1);
                ObjSet(0xC, 0x11, 0xB000, 1);
                WaitSyncCounter(0x10);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x80);
                ObjSet(0xC, 0x26, 0, 0);
                ObjSet(0xC, 0x12, 0, 0);
                WaitSyncCounter(1);
                GetXZOfUnit(0xC, &unitX, &unitZ);
                SetAikyoEffectWithXYZ(0xAB, 0xC, 0, 0, (unitX * 0x64) + 0x32, 0x13B, (unitZ * 0x64) + 0x32);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0xC, 0x26, 1, 0);
                ObjSet(0xC, 0x13, 0, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0, 1, 0x15, 0, 0x384, 0x384 >> 1, 0xBE);
                ObjSet(0x15, 0x26, 0, 0);
                ObjSet(0x15, 0x12, 0, 0);
                WaitSyncCounter(1);
                GetXZOfUnit(0x15, &unitX2, &unitZ2);
                SetAikyoEffectWithXYZ(0xAF, 0x15, 0, 0, (unitX2 * 0x64) + 0x32, 0x12C, (unitZ2 * 0x64) + 0x32);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x15, 0x26, 1, 0);
                ObjSet(0x15, 0x13, 0, 0);
                WaitSyncCounter(0x80);
                Routine_FadeOutAll();
                ObjSet_allclear();
                WaitSyncCounter(0xA);
                StartPictureEvent(0x97);
                StartPictureEvent(0x98);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0x99);
                Scenario15_UnlockMemoEntries();
                SetTitleNameNo(0x1E);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x63F);
                Routine_SaveGo();
                EventDurringTitle(0x63F);
            case 0x63F:
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                gBattle->nextScenarioNo = 0x10;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
