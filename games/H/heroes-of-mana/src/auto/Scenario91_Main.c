/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 w[7];
} Copy7;

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 CheckAllDeathStatusRect(s32, s32);          /* extern */
void EndScriptRoutine(void);                         /* extern */
void EventDurringTitle(s32);                     /* extern */
s32 GetClearTimer(void);                                /* extern */
s32 GetDireOfUnit(s32);                             /* extern */
void GetHpOrResourceAndMax(s32, s32 *, s32 *);   /* extern */
s32 GetUnitStatus(s32);                             /* extern */
void GetXZOfUnit(s32, s32 *, s32 *);             /* extern */
void HpBar_Status_IconOFF(void);                     /* extern */
void InitializeKuniAndUnit(void);                    /* extern */
void InitializeOtherKuniAndUnit(void);               /* extern */
void InitializeSiteOfAreaMap(void);                  /* extern */
void KuniNameSet(s32, s32);              /* extern */
void MTG_BGM_FadeOutAndChange(s32);          /* extern */
void MTG_BattleStart(s32, s32);          /* extern */
void MTG_CarisumaPosArrange(Copy7 *, Copy7 *); /* extern */
void MTG_EndEvent(void);                             /* extern */
void MTG_FreeBattleEnd1(void);                       /* extern */
void MTG_FreeBattleEnd2(s32);                /* extern */
void MTG_StartEvent(void);                           /* extern */
void MessagePutAndWait(s32);                     /* extern */
void OS_SleepThread(s32);                    /* extern */
void ObjSet(s32, s32, s32, s32);             /* extern */
void ObjSet_allclear(void);                          /* extern */
void PutAreaMapUP_LCD(void);                         /* extern */
void PutBtlResultForFreeWithoutSave(void);           /* extern */
void PutOnOffTimer(s32);                     /* extern */
void PutOnePlanePicUP_LCD(s32);              /* extern */
void RecoverHpOrResourceByPer(s32, s32);     /* extern */
void ReleaseRetryData(void);                         /* extern */
void Routine_BGMvolChange(s32, s32);     /* extern */
void Routine_FadeInAll(void);                        /* extern */
void Routine_FadeInAllWithMoveByCount(s32);  /* extern */
void Routine_FadeOutAll(void);                       /* extern */
void Routine_FadeOutAllByCount(s32);         /* extern */
void Routine_FadeOutAllWithMoveByCount(s32); /* extern */
void Routine_KyotenChange(s32);              /* extern */
void Routine_ScreenRGB_OFF(void);                    /* extern */
void Routine_ScreenRGB_ON(void);                     /* extern */
void Routine_ScreenRGB_alpha(s32, s32, s32); /* extern */
void Routine_ScreenRGB_rgb(s32, s32, s32, s32); /* extern */
void Routine_SetEvPos(s32);                      /* extern */
void Routine_SetEvPosFadeIn(void);                   /* extern */
void Routine_SetEvPosMode(s32);              /* extern */
void Routine_ShakeScreen(s32, s32);      /* extern */
void Routine_SoundEffect(s32);                   /* extern */
void Routine_StopSoundEffect(s32, s32);      /* extern */
void SG_setParty(void);                              /* extern */
void SG_setSisetuFree(void);                         /* extern */
void SelectCarisumaChar(void);                       /* extern */
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32); /* extern */
void SetRoutineByCallGodBeast(void (*)(void));        /* extern */
void SetUpCarisumaSally(void);                       /* extern */
void StockDataForRetry(void);                        /* extern */
void StopMovingGame(void);                           /* extern */
void TG_objLookObj_withRelay(s32, s32);  /* extern */
void TG_setObjDirection_withRelay(s32, s32); /* extern */
void WaitSyncAikyoEffect(s32, s32);      /* extern */
void WaitSyncCounter(s32);                   /* extern */
void WaitSyncUnit(s32);                      /* extern */
void cameraTargetIconOFF(void);                      /* extern */
void Scenario91_SetupBattle(void);                      /* extern */
void Scenario91_PickRandomSpot(s32 *, s32 *);          /* extern */
typedef struct {
    u8 pad0[0x90];
    s32 w90;
    u8 pad94[0x3C];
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
extern Copy7 data_ov096_020d1844;
extern Copy7 data_ov096_020d1860;
extern s32 data_ov096_020d1880;
void Scenario91_SetGodBeastFlag(void);

void Scenario91_Main(void) {
    Copy7 spA = data_ov096_020d1844;
    Copy7 spB = data_ov096_020d1860;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 var_r8;
    s32 var_r7;
    s32 var_r6;
    s32 var_r11;
    s32 var_r5;
    s32 var_r9;

    var_r8  = 0;
    var_r7  = 0;
    var_r6  = 0;
    spC     = 0;
    var_r11 = 0;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5 != 0) {
                    InitializeKuniAndUnit();
                    data_ov000_02051548->w90 = 0x19;
                }
                Routine_FadeOutAll();
                Routine_BGMvolChange(0, 1);
                Routine_KyotenChange(0x25);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0x2E, 0, 0x3E8, 0x1C2, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                Routine_FadeInAllWithMoveByCount(0x5A);
                WaitSyncCounter(0x3C);
                Routine_SoundEffect(0x293);
                WaitSyncCounter(0x3C);
                ObjSet(0x2E, 0x15, 1, 0);
                WaitSyncCounter(0x96);
                MTG_BGM_FadeOutAndChange(4);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(5);
                Routine_SoundEffect(0x27A);
                WaitSyncCounter(5);
                Routine_SoundEffect(0x27A);
                WaitSyncCounter(0x3C);
                Routine_ShakeScreen(0, 0);
                Routine_StopSoundEffect(0x275, 0x1E);
                WaitSyncCounter(0x1E);
                ObjSet(0xF12, 0xE, 3, 0);
                WaitSyncCounter(0x16);
                Routine_SoundEffect(0x93);
                WaitSyncCounter(0x78);
                CameraMoveAndWait(0x3C, 0, 0xF, 0x15, -1, 0x258, -1);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(6);
                Routine_SetEvPos(0x18);
                ObjSet(0x22, 0x12, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x98, 0x22);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x238C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, 0xF, 0x13, -1, -1, -1);
                WaitSyncCounter(0x1E);
                TG_objLookObj_withRelay(0x22, 0xF12);
                WaitSyncCounter(0x1E);
                ObjSet(0x22, 0x1A, 1, 0);
                ObjSet(0x22, 1, 0x640, 0);
                ObjSet(0x22, 0x17, 0, 1);
                WaitSyncUnit(0x22);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 1, 8, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 8, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3C);
                var_r6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r6 += 1;
                } while (var_r6 < 3);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(7);
                CameraMoveAndWait(0x3C, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(7, 0x17, 0, -1);
                ObjSet(5, 0x17, 0, -1);
                WaitSyncUnit(5);
                WaitSyncCounter(0x1E);
                var_r6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r6 += 1;
                } while (var_r6 < 8);
                Routine_FadeOutAllWithMoveByCount(0x3C);
                StockDataForRetry();
                EventDurringTitle(0x238C);
            case 0x238C:
                Routine_KyotenChange(0x25);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                SG_setParty();
                Scenario91_SetupBattle();
                var_r8  = 0;
                sp24    = 0;
                sp20    = 0;
                sp1C    = 0;
                sp18    = 0;
                var_r7  = 0;
                var_r6  = 0;
                spC     = 0;
                var_r11 = 0;
                InitializeSiteOfAreaMap();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                data_ov000_02051548->f13 = 5;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&spA, &spB);
                WaitSyncCounter(0xA);
                ObjSet(0xF12, 0x14, 0, 0);
                var_r9 = 0;
                do {
                    ObjSet(var_r9, 0x14, 0, 0);
                    var_r9 += 1;
                } while (var_r9 < 0xB);
                ObjSet(0xF12, 0x1C, 1, 0xC);
                CameraMoveAndWait(1, 0, 0xF, 0x1F, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x18);
                SetRoutineByCallGodBeast(Scenario91_SetGodBeastFlag);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x5D, 0x47);
                EventDurringTitle(0x238D);
            case 0x238D:
                if (CheckAllDeathStatusRect(0xF0C, 0xF11) != 0) {
                    data_ov000_02051548->step = 0x23E8;
                } else {
                    var_r5 = 0;
                    do {
                        if (GetUnitStatus(var_r5) == 1) {
                            var_r8 = var_r5;
                            var_r7 = 1;
                        }
                        var_r5 += 1;
                    } while (var_r5 < 0xB);
                    if (var_r7 == 1) {
                        data_ov000_02051548->step = 0x23EA;
                    } else if (GetUnitStatus(0xB) == 0) {
                        data_ov000_02051548->step = 0x23EC;
                    } else if ((data_ov096_020d1880 == 1) && (var_r6 == 0)) {
                        data_ov096_020d1880       = 0;
                        var_r6                    = 1;
                        spC                       = GetClearTimer();
                        data_ov000_02051548->step = 0x238E;
                    } else if (((s32) (GetClearTimer() - spC) > 0x1E) && (var_r6 == 1)) {
                        var_r6 = 0;
                        var_r11 += 1;
                        data_ov000_02051548->step = 0x2390;
                    } else if (GetUnitStatus(0xF12) == 1) {
                        data_ov000_02051548->step = 0x23EE;
                    } else {
                        data_ov000_02051548->b0 = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x238D;
                    }
                }
                break;
            case 0x23E8:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23AA);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23E9);
            case 0x23E9:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x23EA);
            case 0x23EA:
                MTG_StartEvent();
                PutOnOffTimer(0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, var_r8, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23AF);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23EB);
            case 0x23EB:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x23EC);
            case 0x23EC:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23B4);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23ED);
            case 0x23ED:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x238E);
            case 0x238E:
                MTG_StartEvent();
                ObjSet(0xF12, 0x21, 1, 0);
                ObjSet(0xF12, 0xE, 0xD, 1);
                ObjSet(0xF12, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x5A);
                ObjSet(0xF12, 0xE, 0, 0);
                ObjSet(0xF12, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0xF12, 0x1F, 1, 0);
                WaitSyncCounter(0x5A);
                ObjSet(0xF12, 0x1C, 0, 0);
                MessagePutAndWait(0x23A0);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x238F);
            case 0x238F:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x238D;
                break;
            case 0x2390:
                MTG_StartEvent();
                ObjSet(0xF12, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                Scenario91_PickRandomSpot(&sp24, &sp20);
                Routine_SoundEffect(0x27A);
                ObjSet(0xF12, 0xE, 0xE, 0);
                WaitSyncCounter(0x20);
                ObjSet(0xF12, 0x24, 0, 1);
                WaitSyncCounter(1);
                ObjSet(0xF12, 7, sp24, sp20);
                switch (GetDireOfUnit(0xF12)) {            /* switch 4 */
                    default:                        /* switch 4 */
                        break;
                    case 0:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 1:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 2:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 3:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x41A, -1);
                        break;
                    case 4:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x41A, -1);
                        break;
                    case 5:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x96, -1);
                        break;
                    case 6:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x1C2, -1);
                        break;
                    case 7:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x1C2, -1);
                        break;
                }
                ObjSet(0xF12, 0x24, 0x1F, 1);
                WaitSyncCounter(1);
                Routine_SoundEffect(0x27A);
                ObjSet(0xF12, 0xE, 0xF, 0);
                WaitSyncCounter(0x20);
                WaitSyncCounter(0x3C);
                ObjSet(0xF12, 0xE, 3, 0);
                WaitSyncCounter(0x16);
                Routine_SoundEffect(0x93);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23A5);
                WaitSyncCounter(0x3C);
                ObjSet(0xF12, 0xE, 3, 0);
                ObjSet(0xF12, 0x1C, 1, 0xC);
                switch (var_r11) {              /* switch 5; irregular */
                    case 1:                         /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        break;
                    case 2:                         /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(2);
                        var_r9 = 0;
                        do {
                            GetHpOrResourceAndMax(var_r9 + 0xF18, &sp1C, &sp18);
                            if (sp1C != sp18) {
                                RecoverHpOrResourceByPer(var_r9 + 0xF18, 0x64);
                            }
                            var_r9 += 1;
                        } while (var_r9 < 0xD);
                        break;
                    default:                        /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(2);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(3);
                        var_r9 = 0;
                        do {
                            GetHpOrResourceAndMax(var_r9 + 0xF18, &sp1C, &sp18);
                            if (sp1C != sp18) {
                                RecoverHpOrResourceByPer(var_r9 + 0xF18, 0x64);
                            }
                            var_r9 += 1;
                        } while (var_r9 < 0xD);
                        break;
                }
                EventDurringTitle(0x2391);
            case 0x2391:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x238D;
                break;
            case 0x23EE:
                MTG_StartEvent();
                SG_setSisetuFree();
                ObjSet(0xF12, 0x21, 1, 0);
                GetXZOfUnit(0xF12, &sp14, &sp10);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(1, 0);
                WaitSyncCounter(0x3C);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1F, 0x1F, 0x1F, 0x2D);
                Routine_ScreenRGB_alpha(0x14, 0x1F, 0x2D);
                WaitSyncCounter(0x2D);
                Routine_SoundEffect(0x25A);
                ObjSet(0xF12, 0x15, 0, 0);
                Routine_ShakeScreen(0, 0);
                WaitSyncCounter(0x1E);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x78);
                Routine_ScreenRGB_alpha(0, 0x1F, 0x78);
                WaitSyncCounter(0x78);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x5A);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(4);
                ObjSet(0x2E, 7, sp14, sp10);
                ObjSet(0x2E, 0x12, 0, 0);
                ObjSet(0x2E, 0x26, 0, 0);
                ObjSet(0x2E, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x2E, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x96, 0x2E);
                ObjSet(0x2E, 0x26, 1, 0);
                ObjSet(0x2E, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                MTG_FreeBattleEnd1();
                WaitSyncCounter(0x1E);
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(6);
                Routine_SetEvPos(7);
                WaitSyncCounter(0xA);
                ObjSet(0x22, 7, 0xD, 0x15);
                ObjSet(8, 7, 0xF, 0x13);
                ObjSet(5, 7, 0xF, 0x15);
                ObjSet(7, 7, 0xF, 0x14);
                ObjSet(0x22, 3, 6, 0);
                ObjSet(8, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0xA);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(1, 0, 0xE, 0x15, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0xA);
                WaitSyncCounter(0x1E);
                MTG_BGM_FadeOutAndChange(0x31);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23BE);
                WaitSyncCounter(0xF);
                var_r9 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    var_r9 += 1;
                } while (var_r9 < 5);
                ObjSet(5, 0xF, 0, 0);
                ObjSet(7, 0xF, 0, 0);
                ObjSet(5, 0x17, 8, 0);
                ObjSet(7, 0x17, 5, 0);
                ObjSet(8, 0x17, 0, 1);
                WaitSyncUnit(8);
                ObjSet(0x22, 0x15, 1, 0);
                ObjSet(8, 0x17, 1, 0);
                WaitSyncUnit(8);
                WaitSyncCounter(0x1E);
                ObjSet(5, 0x24, 0, 0x1E);
                ObjSet(7, 0x24, 0, 0x1E);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 8, 0, -1, -1, -1);
                Routine_BGMvolChange(0, 0x2D);
                WaitSyncCounter(0x5A);
                TG_setObjDirection_withRelay(8, 2);
                WaitSyncCounter(0x78);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(8, 0x17, 6, 0);
                Routine_FadeOutAllByCount(0x5A);
                EventDurringTitle(0x238C);
                MTG_FreeBattleEnd2(0x5B);
                EndScriptRoutine();
                break;
        }
    }
}
