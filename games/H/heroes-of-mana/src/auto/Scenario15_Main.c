/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "m2c.h"
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);   /* extern */
void EndScriptRoutine(void);                               /* extern */
void EventDurringTitle(s32);                           /* extern */
s32 GetGameLevelMode();                             /* extern */
void GetHpOrResourceAndMax(s32, s32, s32);           /* extern */
s32 GetPlanTimer(void);                                 /* extern */
s32 GetUnitStatus(s32);                             /* extern */
void GetXZOfUnit(s32, s32 *, s32 *);                     /* extern */
void HpBar_Status_IconOFF(void);                           /* extern */
void HpBar_Status_IconON(void);                            /* extern */
void InitializeOtherKuniAndUnit(void);                     /* extern */
void InitializeSiteOfAreaMap(void);                        /* extern */
void KuniNameSet(s32, s32);                                /* extern */
void MTG_BGM_FadeOutAndChange(s32);                      /* extern */
void MTG_BattleStart(s32, s32);                            /* extern */
void MTG_EndEvent(void);                                   /* extern */
void MTG_SaveParaReset(void);                              /* extern */
void MTG_StartEvent(void);                                 /* extern */
void MTG_StartLastEvent(s32);                            /* extern */
void MessagePutAndWait(s32);                           /* extern */
void MoveOnPlanTimer(void);                                /* extern */
void OS_SleepThread(s32);                                /* extern */
void ObjSet(s32, s32, s32, s32);                         /* extern */
void ObjSet_allclear(void);                                /* extern */
void PutAreaMapUP_LCD(void);                               /* extern */
void PutOnePlanePicUP_LCD(s32);                          /* extern */
void ReleaseRetryData(void);                               /* extern */
void Routine_CameraFree(void);                             /* extern */
s32 Routine_DeleteEvPos();                           /* extern */
void Routine_FadeInAll(void);                              /* extern */
void Routine_FadeInAllByCount(s32);                      /* extern */
void Routine_FadeOutAll(void);                             /* extern */
void Routine_KyotenChange(s32);                          /* extern */
void Routine_SaveGo(void);                                 /* extern */
void Routine_SetEvPos(s32);                              /* extern */
void Routine_SetEvPosFadeIn(void);                         /* extern */
void Routine_SetEvPosMode(s32);                          /* extern */
void Routine_WorldMap2(s32);                             /* extern */
void SG_judgeAdvantage(s32);                             /* extern */
void SG_setParty(void);                                    /* extern */
void SelectCarisumaChar(void);                             /* extern */
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32); /* extern */
void SetPlanTimer(s32);                                  /* extern */
void SetTitleNameNo(s32);                                /* extern */
void SetUpSallyForCharNo(s32, s32);                        /* extern */
void SiteSwitching(s32);                                 /* extern */
void StartPictureEvent(s32);                             /* extern */
void StockDataForRetry(void);                              /* extern */
void TG_eventTitle(s32);                                 /* extern */
void TG_objLookObj_withRelay(s32, s32);                    /* extern */
void TG_partyLookObj_withRelay(s32);                     /* extern */
s32 TG_setPartyDirection_withRelay();                /* extern */
s32 UnitSelCanOrNot();                            /* extern */
void WaitSyncAikyoEffect(s32, s32);                        /* extern */
void WaitSyncCounter(s32);                               /* extern */
void cameraTargetIconOFF(void);                            /* extern */
void cameraTargetIconON(void);                             /* extern */
s32 Scenario15_SetupLevelSettings();                            /* extern */
s32 Scenario15_GetLevelParam94();                          /* extern */
s32 Scenario15_GetResourceGoal();                          /* extern */
s32 Scenario15_GetLevelParam9C();                          /* extern */
s32 Scenario15_SetLevelFields6CTo78();                            /* extern */
s32 Scenario15_UnlockMemoEntries();                            /* extern */
s32 Scenario15_GameOverUnit0Lost();                            /* extern */
s32 Scenario15_GameOverUnit11Lost();                            /* extern */
s32 Scenario15_GameOverUnit26Lost();                            /* extern */
s32 Scenario15_ShowWarningFromUnit7Or12();                         /* extern */
s32 Scenario15_GameOverWithUnit0Speech();                            /* extern */
typedef struct {
    s32 w[10];
} Copy10;
typedef struct {
    u8 unk_0[0x14];
    s32 w14;
    u8 unk_18[0x3A - 0x18];
    s16 h3A;
    u8 unk_3C[0x44 - 0x3C];
    s32 w44;
    s32 w48;
    s32 w4C;
    s32 w50;
    s32 w54;
    s32 w58;
    s32 w5C;
    s32 w60;
    s32 w64;
    u8 unk_68[0x94 - 0x68];
    s32 w94;
    s32 w98;
    s32 w9C;
    u8 unk_A0[0xA8 - 0xA0];
    s32 wA8;
    s32 wAC;
    s32 wB0;
    s32 wB4;
    u8 unk_B8[0xD0 - 0xB8];
    s32 wD0;
    u32 step : 16;
    u32 stepHi : 16;
    u8 unk_D8[0x760 - 0xD8];
    u32 b0 : 1;
    u32 brest : 31;
} SceneWork;
typedef struct {
    u8 unk_0[0x210];
    u32 f210 : 14;
    u32 rest210 : 18;
    u8 unk_214[0x2D0 - 0x214];
} Unit2D0;
typedef struct {
    u8 unk_0[0x28];
    Unit2D0 *units;
} Glob0203673c;
extern Glob0203673c *data_0203673c;
extern SceneWork *data_ov000_02051548;
extern Copy10 data_ov020_020d1d40;

void Scenario15_Main(void) {
    Copy10 sp4C;
    Copy10 sp24;
    s32 sp20;
    s32 sp1C;
    s32 var_max;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r7;
    u32 temp_r3_2;
    SceneWork *temp_r4_3;
    SceneWork *temp_r5_2;

    sp24 = data_ov020_020d1d40;
    for (;;) {
        switch (data_ov000_02051548->step) {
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
                data_ov000_02051548->w94 = Scenario15_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario15_GetResourceGoal();
                data_ov000_02051548->w9C = Scenario15_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario15_SetupLevelSettings();
                SG_setParty();
                data_ov000_02051548->wD0 = (s32) ((data_ov000_02051548->wD0 & ~0x1E000) | 0x6000);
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
                var_r6 = 0;
                sp4C   = sp24;
                var_r7 = 0;
                do {
                    if (GetUnitStatus(var_r6) == 2) {
                        ObjSet(var_r6, 7, sp4C.w[var_r7], sp4C.w[var_r7 + 1]);
                        var_r7 += 2;
                    }
                    var_r6 += 1;
                } while (var_r6 < 0xB);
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
                data_ov000_02051548->wA8 = (s32) ((s32) data_ov000_02051548->w98 >> 2);
                data_ov000_02051548->wAC = (s32) ((s32) data_ov000_02051548->w98 >> 1);
                data_ov000_02051548->wB0 = (s32) (data_ov000_02051548->wA8 * 3);
                data_ov000_02051548->wB4 = (s32) data_ov000_02051548->w98;
                EventDurringTitle(0x5E6);
                /* fallthrough */
            case 0x5E6:                                     /* switch 1 */
                GetHpOrResourceAndMax(0x1A, &sp20, &sp1C);
                temp_r3_2 = data_0203673c->units[(u32) (data_ov000_02051548->w14 << 0x14) >> 0x1C].f210;
                var_max   = sp1C;
                if ((data_ov000_02051548->wA8 == temp_r3_2) && (data_ov000_02051548->w44 == 0)) {
                    data_ov000_02051548->w44  = 1;
                    data_ov000_02051548->step = 0x5F0;
                } else if ((temp_r3_2 == data_ov000_02051548->wAC) && (data_ov000_02051548->w48 == 0)) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x5FA;
                } else if ((temp_r3_2 == data_ov000_02051548->wB0) && (data_ov000_02051548->w4C == 0)) {
                    data_ov000_02051548->w4C  = 1;
                    data_ov000_02051548->step = 0x604;
                } else if (temp_r3_2 == data_ov000_02051548->wB4) {
                    data_ov000_02051548->step = 0x60E;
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
                    if ((GetUnitStatus(0xE) == 1) && (data_ov000_02051548->w54 == 0)) {
                        data_ov000_02051548->step = 0x618;
                    } else if ((GetUnitStatus(0xD) == 1) && (data_ov000_02051548->w58 == 0)) {
                        data_ov000_02051548->step = 0x622;
                    } else if ((data_ov000_02051548->w50 == 0) && (GetUnitStatus(0xF24) == 0)) {
                        temp_r4_3                = data_ov000_02051548;
                        temp_r4_3->w64           = (s32) (temp_r4_3->w9C + GetPlanTimer());
                        data_ov000_02051548->w50 = 1;
                        data_ov000_02051548->b0  = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x5E6;
                    } else {
                        temp_r5_2 = data_ov000_02051548;
                        if ((temp_r5_2->w50 == 1) && (GetPlanTimer() >= (s32) temp_r5_2->w64)) {
                            temp_r5_2->w64            = 0;
                            data_ov000_02051548->w50  = 0;
                            data_ov000_02051548->step = 0x636;
                        } else if ((sp20 <= (var_max >> 2)) && (temp_r5_2->w60 == 0)) {
                            temp_r5_2->w60            = 1;
                            data_ov000_02051548->step = 0x612;
                        } else {
                        block_79:
                            var_r4 = 0;
                            var_r5 = 0;
                            do {
                                if ((GetUnitStatus(var_r5 + 0xF10) == 1) || (GetUnitStatus(var_r5 + 0xF10) == 0)) {
                                    var_r4 += 1;
                                }
                                var_r5 += 1;
                            } while (var_r5 < 6);
                            if ((var_r4 == 5) && (data_ov000_02051548->w5C == 0)) {
                                data_ov000_02051548->w5C  = 1;
                                data_ov000_02051548->step = 0x610;
                            } else {
                                SG_judgeAdvantage(0x10);
                                Scenario15_SetLevelFields6CTo78();
                                data_ov000_02051548->b0 = 0;
                                OS_SleepThread(0);
                                data_ov000_02051548->step = 0x5E6;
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
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
                break;
            case 0x5FA:                                     /* switch 1 */
                if (GetGameLevelMode() == 0) {
                    Scenario15_ShowWarningFromUnit7Or12(0x632);
                } else {
                    Scenario15_ShowWarningFromUnit7Or12(0xB2E);
                }
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
                break;
            case 0x604:                                     /* switch 1 */
                Scenario15_ShowWarningFromUnit7Or12(0x633);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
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
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
                break;
            case 0x618:                                     /* switch 2 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xE, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x627);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                data_ov000_02051548->w54 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
                break;
            case 0x622:                                     /* switch 2 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xD, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x62C);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                data_ov000_02051548->w58 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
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
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
                break;
            case 0x610:                                     /* switch 2 */
                MTG_StartEvent();
                if (GetUnitStatus(1) != 0) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0xB;
                }
                CameraMoveAndWait(0x30, 1, var_r2, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x61C);
                WaitSyncCounter(0x10);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x5E6;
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
                var_r6_2 = 0;
                do {
                    ObjSet(var_r6_2, 0x15, 0, 0);
                    var_r6_2 += 1;
                } while (var_r6_2 < 0xB);
                var_r6_3 = 0;
                do {
                    ObjSet(var_r6_3 + 0xF00, 0x15, 0, 0);
                    var_r6_3 += 1;
                } while (var_r6_3 < 5);
                var_r6_4 = 0;
                do {
                    ObjSet(var_r6_4 + 0xF10, 0x15, 0, 0);
                    var_r6_4 += 1;
                } while (var_r6_4 < 0xF);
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
                GetXZOfUnit(0xC, &sp18, &sp14);
                SetAikyoEffectWithXYZ(0xAB, 0xC, 0, 0, (sp18 * 0x64) + 0x32, 0x13B, (sp14 * 0x64) + 0x32);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0xC, 0x26, 1, 0);
                ObjSet(0xC, 0x13, 0, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0, 1, 0x15, 0, 0x384, 0x384 >> 1, 0xBE);
                ObjSet(0x15, 0x26, 0, 0);
                ObjSet(0x15, 0x12, 0, 0);
                WaitSyncCounter(1);
                GetXZOfUnit(0x15, &sp10, &spC);
                SetAikyoEffectWithXYZ(0xAF, 0x15, 0, 0, (sp10 * 0x64) + 0x32, 0x12C, (spC * 0x64) + 0x32);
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
                data_ov000_02051548->h3A = 0x10;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
