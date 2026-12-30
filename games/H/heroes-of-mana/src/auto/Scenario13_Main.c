/* compiler: 2.0/sp1p5 -O2,p */
/* near start: 0 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

void OS_SleepThread(s32);                    /* extern */
void ReleaseRetryData(void);                      /* extern */
void InitializeKuniAndUnit(void);                      /* extern */
void InitializeOtherKuniAndUnit(void);                      /* extern */
void Routine_FadeOutAll(void);                      /* extern */
void Routine_FadeInAll(void);                      /* extern */
void Routine_FadeOutAllByCount(s32);               /* extern */
void Routine_FadeInAllWithMoveByCount(s32);               /* extern */
void Routine_PutEventTitle(s32, s32);      /* extern */
void WaitSyncUnit(s32);                   /* extern */
void WaitSyncAikyoEffect(s32, s32);      /* extern */
void WaitSyncCounter(s32);               /* extern */
void Routine_KyotenChange(s32);               /* extern */
void ObjSet_allclear(void);                      /* extern */
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32); /* extern */
void MessagePutAndWait(s32);                   /* extern */
void EventDurringTitle(s32);                   /* extern */
void SetTitleNameNo(s32);               /* extern */
void StopMovingGame(void);                      /* extern */
void Routine_SetEvPos(s32);               /* extern */
void ObjSet(s32, s32, s32, s32); /* extern */
void Routine_SaveGo(void);                      /* extern */
void Routine_WorldMap2(s32);               /* extern */
void Routine_ScreenRGB_ON(void);                      /* extern */
void Routine_ScreenRGB_rgb(s32, s32, s32, s32); /* extern */
void Routine_ScreenRGB_alpha(s32, s32, s32); /* extern */
void Routine_ScreenRGB_OFF(void);                      /* extern */
void Routine_SoundEffect(s32);                   /* extern */
void Routine_StopSoundEffect(s32, s32);          /* extern */
s32 GetUnitStatus(s32);                       /* extern */
s32 GetUnitStatusRect(s32, s32);              /* extern */
void GetHpOrResourceAndMax(s32, s32, s32); /* extern */
void KuniNameSet(s32, s32);      /* extern */
void SetUpSallyForCharNo(s32, s32);      /* extern */
void Routine_SetEvPosMode(s32);               /* extern */
void SelectCarisumaChar(void);                      /* extern */
void Routine_ShakeScreen(s32, s32);      /* extern */
void cameraTargetIconOFF(void);                      /* extern */
void HpBar_Status_IconOFF(void);                      /* extern */
void MoveOnPlanTimer(void);                      /* extern */
void SetPlanTimer(s32);                   /* extern */
s32 GetPlanTimer(void);                          /* extern */
void Routine_SetEvPosFadeIn(void);                      /* extern */
void EndScriptRoutine(void);                      /* extern */
void StartPictureEvent(s32);               /* extern */
void InitializeSiteOfAreaMap(void);                      /* extern */
void PutOnePlanePicUP_LCD(s32);               /* extern */
void PutAreaMapUP_LCD(void);                      /* extern */
void StockDataForRetry(void);                      /* extern */
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32); /* extern */
void TG_BattleRestart(s32, s32);      /* extern */
void TG_setObjDirection_withRelay(s32, s32);      /* extern */
void TG_setPartyDirection_withRelay(s32);               /* extern */
void TG_setElementsBeforeWorldmap(s32);               /* extern */
void SG_setParty(void);                      /* extern */
void SG_judgeAdvantage(s32);               /* extern */
void MTG_SaveParaReset(void);                      /* extern */
void MTG_CarisumaPosArrange(void *, void *);  /* extern */
void MTG_BGM_FadeOutAndChange(s32);               /* extern */
void MTG_StartEvent(void);                      /* extern */
void MTG_StartLastEvent(s32);               /* extern */
void MTG_EndEvent(void);                      /* extern */
void MTG_BattleStart(s32, s32);      /* extern */
void MTG_GameOver(s32, s32);          /* extern */
void Scenario13_UnlockMemoEntries(void);                      /* extern */
void Scenario13_SetupLevelSettings(void);                      /* extern */
void Scenario13_SetEnemyGroupAiMode(s32);               /* extern */
s32 Scenario13_RespawnFromSpawners(void);                          /* extern */
s32 Scenario13_GetLevelParam94(void);                          /* extern */
s32 Scenario13_GetLevelParam98(void);                          /* extern */
s32 Scenario13_GetLevelParam9C(void);                          /* extern */
typedef struct {
    s32 w[7];
} Copy7;
typedef struct {
    u8 pad0[0x3A];
    s16 h3A;
    u8 pad3C[0x4];
    s32 w40;
    s32 w44;
    s32 w48;
    u8 pad4C[0x48];
    s32 w94;
    s32 w98;
    s32 w9C;
    u8 padA0[0x30];
    u32 f0 : 5;
    u32 f5 : 1;
    u32 f6 : 7;
    u32 f13 : 4;
    u32 f17 : 15;
    u32 step : 16;
    u32 stepHi : 16;
    u8 padD8[0x688];
    u32 b0 : 1;
    u32 brest : 31;
} SceneWork;
extern SceneWork *data_ov000_02051548;
extern Copy7 data_ov018_020d2870;
extern Copy7 data_ov018_020d288c;

void Scenario13_Main(void) {
    Copy7 sp30;
    Copy7 sp14;
    s32 sp10;
    s32 spC;
    s32 var_r4;
    s32 var_r6;
    s32 var_r8;
    s32 var_r8_10;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_5;
    s32 var_r8_6;
    s32 var_r8_7;
    s32 var_r8_8;
    s32 var_r8_9;
    s32 var_r9;
    s32 var_r9_2;
    s32 var_r9_3;
    s32 var_r9_4;
    s32 var_r9_5;
    s32 var_r9_6;
    u32 var_r10;
    u32 var_r5;

    sp30    = data_ov018_020d2870;
    sp14    = data_ov018_020d288c;
    var_r4  = 0;
    var_r10 = 0;
    var_r5  = 0;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0xF);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0x82);
                EventDurringTitle(0x51E);
            /* fallthrough */
            case 0x51E:
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x10);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(0xD, 0);
                MTG_BGM_FadeOutAndChange(0x24);
                Routine_KyotenChange(0xC);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 7, 6, 1);
                ObjSet(1, 7, 6, 0);
                ObjSet(2, 7, 7, 1);
                ObjSet(0xA, 7, 8, 1);
                ObjSet(4, 7, 7, 0);
                ObjSet(3, 7, 7, 2);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(9, 0x15, 0, 0);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(0xB, 0x15, 0, 0);
                var_r8 = 0;
                do {
                    ObjSet(var_r8 + 0xF00, 0x15, 0, 0);
                    var_r8 += 1;
                } while (var_r8 < 0xC);
                CameraMoveAndWait(1, 1, 3, 0, 0x4E2, 0x2EE, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                ObjSet(3, 1, 0xC8, 0);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(0xA, 1, 0xC8, 0);
                ObjSet(0, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(4, 1, 0xC8, 0);
                ObjSet(3, 0x17, 0, 2);
                ObjSet(2, 0x17, 0, 2);
                ObjSet(0xA, 0x17, 0, 2);
                ObjSet(0, 0x17, 0, 2);
                ObjSet(1, 0x17, 0, 2);
                ObjSet(4, 0x17, 0, 2);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncUnit(3);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x51E);
                WaitSyncCounter(0xF);
                Routine_SoundEffect(0x285);
                Routine_ShakeScreen(1, 0x14);
                ObjSet(3, 0xE, 0xA, 0);
                ObjSet(3, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                var_r8_2 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_2 += 1;
                } while (var_r8_2 < 2);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(3, 4);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(3, 0xE, 0, 0);
                ObjSet(3, 0x1B, 0, 0);
                TG_setObjDirection_withRelay(3, 0);
                WaitSyncCounter(0x1E);
                ObjSet(3, 0x17, 0, 1);
                WaitSyncCounter(0xA);
                ObjSet(2, 0x17, 0, 1);
                ObjSet(0xA, 0x17, 0, 1);
                ObjSet(0, 0x17, 0, 1);
                ObjSet(1, 0x17, 0, 1);
                ObjSet(4, 0x17, 0, 1);
                WaitSyncUnit(3);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 3, 0, 0x3E8, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(0x3C);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0xF);
                ObjSet(3, 3, 6, 0);
                WaitSyncCounter(0x3C);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0x3C);
                var_r8_3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_3 += 1;
                } while (var_r8_3 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 0, 0xB, 5, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1A);
                WaitSyncUnit(0xF29);
                TG_setPartyDirection_withRelay(6);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1B);
                WaitSyncUnit(0xF2A);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1C);
                WaitSyncUnit(0xF2B);
                WaitSyncCounter(0x3C);
                var_r8_4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_4 += 1;
                } while (var_r8_4 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0xF29, 0, 0x3E8, 0x320, 0xE6);
                WaitSyncCounter(0x3C);
                ObjSet(0xF29, 0xE, 2, 0);
                Routine_SoundEffect(0xFB);
                WaitSyncCounter(5);
                ObjSet(0xF2A, 0xE, 2, 0);
                ObjSet(0xF2B, 0xE, 2, 0);
                Routine_SoundEffect(0xFB);
                WaitSyncCounter(0x19);
                StockDataForRetry();
                EventDurringTitle(0x514);
            /* fallthrough */
            case 0x514:
                InitializeOtherKuniAndUnit();
                Scenario13_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x19);
                InitializeSiteOfAreaMap();
                data_ov000_02051548->w94 = Scenario13_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario13_GetLevelParam98();
                data_ov000_02051548->w9C = Scenario13_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(0xA, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&sp30, &sp14);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xA, 0x14, 0, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x11);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x1A, 0xD);
                MoveOnPlanTimer();
                SetPlanTimer(data_ov000_02051548->w98);
                EventDurringTitle(0x515);
            /* fallthrough */
            case 0x515:
                if (GetUnitStatus(0) == 1) {
                    data_ov000_02051548->step = 0x572;
                } else if (GetUnitStatus(0xB) == 0) {
                    data_ov000_02051548->step = 0x574;
                } else if ((var_r4 > 1) && (data_ov000_02051548->w40 == 0)) {
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0x516;
                } else if ((GetUnitStatusRect(0xF0C, 0xF10) == 0) && (data_ov000_02051548->w44 == 0)) {
                    data_ov000_02051548->w44  = 1;
                    data_ov000_02051548->step = 0x518;
                } else {
                    GetHpOrResourceAndMax(0xA, &sp10, &spC);
                    if ((sp10 < ((spC * 0x19) / 100)) && (data_ov000_02051548->w48 == 0)) {
                        data_ov000_02051548->w48  = 1;
                        data_ov000_02051548->step = 0x51A;
                    } else if (GetUnitStatus(0xA) == 1) {
                        data_ov000_02051548->step = 0x51C;
                    } else if (GetUnitStatus(0x1D) == 1) {
                        data_ov000_02051548->step = 0x576;
                    } else {
                        if (GetPlanTimer() > (s32) (data_ov000_02051548->w94 - (var_r10 * 0xA))) {
                            var_r4 += 1;
                            var_r10 = Scenario13_RespawnFromSpawners();
                            SetPlanTimer(0);
                        }
                        SG_judgeAdvantage(0x11);
                        data_ov000_02051548->b0 = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x515;
                    }
                }
                break;
            case 0x516:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                var_r6 = 0;
                do {
                    if (GetUnitStatus(0xF10 - var_r6) == 3) {
                        var_r5 = 5 - var_r6;
                    }
                    var_r6 += 1;
                } while (var_r6 < 5);
                switch (var_r5) {               /* switch 4 */
                    default:                        /* switch 4 */
                        break;
                    case 1:                         /* switch 4 */
                        ObjSet(0xF0C, 0x21, 1, 0);
                        var_r9 = 0;
                        do {
                            ObjSet(var_r9 + 0xF11, 0x21, 1, 0);
                            var_r9 += 1;
                        } while (var_r9 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0C, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0C, 0, -1, 0x41A, -1);
                        break;
                    case 2:                         /* switch 4 */
                        ObjSet(0xF0D, 0x21, 1, 0);
                        var_r9_2 = 0;
                        do {
                            ObjSet(var_r9_2 + 0xF15, 0x21, 1, 0);
                            var_r9_2 += 1;
                        } while (var_r9_2 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, 0x41A, -1);
                        break;
                    case 3:                         /* switch 4 */
                        ObjSet(0xF0E, 0x21, 1, 0);
                        var_r9_3 = 0;
                        do {
                            ObjSet(var_r9_3 + 0xF19, 0x21, 1, 0);
                            var_r9_3 += 1;
                        } while (var_r9_3 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0E, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0E, 0, -1, 0x1C2, -1);
                        break;
                    case 4:                         /* switch 4 */
                        ObjSet(0xF0F, 0x21, 1, 0);
                        var_r9_4 = 0;
                        do {
                            ObjSet(var_r9_4 + 0xF1D, 0x21, 1, 0);
                            var_r9_4 += 1;
                        } while (var_r9_4 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, 0x2EE, -1);
                        break;
                    case 5:                         /* switch 4 */
                        ObjSet(0xF10, 0x21, 1, 0);
                        var_r9_5 = 0;
                        do {
                            ObjSet(var_r9_5 + 0xF21, 0x21, 1, 0);
                            var_r9_5 += 1;
                        } while (var_r9_5 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF10, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF10, 0, -1, 0x1C2, -1);
                        break;
                }
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x528);
                WaitSyncCounter(0xF);
                var_r8_5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_5 += 1;
                } while (var_r8_5 < 3);
                var_r9_6 = 0;
                do {
                    ObjSet(var_r9_6 + 0xF0C, 0x21, 2, 0);
                    var_r9_6 += 1;
                } while (var_r9_6 < 0x19);
                MoveOnPlanTimer();
                EventDurringTitle(0x517);
            /* fallthrough */
            case 0x517:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x515;
                break;
            case 0x518:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x52D);
                WaitSyncCounter(0xF);
                Routine_SetEvPos(0x15);
                WaitSyncCounter(0xA);
                ObjSet(0x1D, 0x14, 0, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1E);
                var_r8_6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_6 += 1;
                } while (var_r8_6 < 7);
                Scenario13_SetEnemyGroupAiMode(3);
                ObjSet(0x1D, 0x21, 2, 0);
                WaitSyncCounter(0x1E);
                MoveOnPlanTimer();
                EventDurringTitle(0x519);
            /* fallthrough */
            case 0x519:
                TG_BattleRestart(0x1B, 0xD);
                data_ov000_02051548->step = 0x515;
                break;
            case 0x51A:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x537);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0, 0);
                ObjSet(0xA, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                MoveOnPlanTimer();
                EventDurringTitle(0x51B);
            /* fallthrough */
            case 0x51B:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x515;
                break;
            case 0x51C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x53C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x6C);
                ObjSet(0xA, 0xE, 0x10, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                WaitSyncCounter(0x3C);
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x572);
            case 0x572:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x541);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x573);
            case 0x573:
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x574);
            case 0x574:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x546);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x575);
            case 0x575:
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x576);
            /* fallthrough */
            case 0x576:
                MTG_StartEvent();
                ObjSet(0x1D, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0x1D, 0xE, 0xA, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x550);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(0xD);
                MTG_BGM_FadeOutAndChange(0x24);
                ObjSet_allclear();
                Routine_SetEvPos(0x16);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x1E, 0x1D, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x5A);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                var_r8_7 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_7 += 1;
                } while (var_r8_7 < 2);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 0, 0x1E, 0x1D, 0x352, -1, -1);
                WaitSyncCounter(0x5A);
                ObjSet(0xA, 1, 0x960, 0);
                ObjSet(0x1D, 1, 0x960, 0);
                ObjSet(0xA, 0x17, 1, 0);
                ObjSet(0x1D, 0x17, -1, 0);
                WaitSyncCounter(0xA);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1F, 0x1F, 0x1F, 0x14);
                Routine_ScreenRGB_alpha(0x1F, 0x1F, 0x14);
                Routine_SoundEffect(0xD3);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0xE9);
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x26F);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0x267);
                WaitSyncCounter(0x14);
                Routine_SoundEffect(0x227);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0x228);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0xE, 0xC, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1F, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x96);
                ObjSet(0xA, 2, 0, 0);
                ObjSet(0x1D, 2, 0, 0);
                Routine_SoundEffect(0x6E);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1E);
                var_r8_8 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_8 += 1;
                } while (var_r8_8 < 2);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                ObjSet(0x1D, 0xE, 0, 0);
                ObjSet(0x1D, 0x1B, 0, 0);
                ObjSet(0x1D, 3, 3, 0);
                WaitSyncCounter(0xF);
                ObjSet(0xA, 3, 3, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 0, 0x18, 0x17, 0x3E8, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x31, 0, -1, 0x1C2, 0xE6);
                WaitSyncCounter(0x1E);
                Routine_StopSoundEffect(0x275, 0x1E);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(0, 0);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x17);
                ObjSet(0x31, 0x12, 0, 0);
                ObjSet(0x31, 0x26, 0, 0);
                ObjSet(0x31, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x31, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x96, 0x31);
                ObjSet(0x31, 0x26, 1, 0);
                ObjSet(0x31, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x19);
                ObjSet(0x25, 0x12, 0, 0);
                ObjSet(0x25, 0x26, 0, 0);
                ObjSet(0x25, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xA0, 0x25, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0xA0, 0x25);
                ObjSet(0x25, 0x26, 1, 0);
                ObjSet(0x25, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x18);
                ObjSet(0x22, 0x12, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x98, 0x22);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                WaitSyncCounter(0x5A);
                var_r8_9 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_9 += 1;
                } while (var_r8_9 < 4);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, 0x1D, 0x1D, 0x3E8, -1, 0xBE);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 3, 6, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 3, 2, 0);
                WaitSyncCounter(0x1E);
                var_r8_10 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r8_10 += 1;
                } while (var_r8_10 < 3);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x17, 0, 6);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, 0x212, 0xF0);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(0xA, 0);
                WaitSyncCounter(0x46);
                ObjSet(0x1D, 0x24, 0, 0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x5A);
                Routine_FadeOutAllByCount(0x3C);
                ObjSet(0x1D, 0x21, 1, 0);
                SetTitleNameNo(0x1A);
                TG_setElementsBeforeWorldmap(0xD);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x577);
                Routine_SaveGo();
                EventDurringTitle(0x577);
            case 0x577:
                Scenario13_UnlockMemoEntries();
                data_ov000_02051548->h3A = 0xE;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
