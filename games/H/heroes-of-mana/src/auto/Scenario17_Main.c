/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32); /* extern */
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32); /* extern */
void EndScriptRoutine(void);                         /* extern */
void EventDurringTitle(s32);                     /* extern */
void GetHpOrResourceAndMax(s32, s32, s32); /* extern */
s32 GetPlanTimer(void);                                 /* extern */
s32 GetUnitStatus(s32);                             /* extern */
void HpBar_Status_IconOFF(void);                     /* extern */
void HpBar_Status_IconON(void);                      /* extern */
void InitializeOtherKuniAndUnit(void);               /* extern */
void InitializeSiteOfAreaMap(void);                  /* extern */
void KuniNameSet(s32, s32);              /* extern */
void MTG_BGM_FadeOutAndChange(s32);          /* extern */
void MTG_BattleStart(s32, s32);          /* extern */
void MTG_EndEvent(void);                             /* extern */
void MTG_SaveParaReset(void);                        /* extern */
void MTG_StartEvent(void);                           /* extern */
void MTG_StartLastEvent(s32);                /* extern */
void MessagePutAndWait(s32);                     /* extern */
void MoveOnPlanTimer(void);                          /* extern */
void OS_SleepThread(s32);                    /* extern */
void ObjSet(s32, s32, s32, s32);             /* extern */
void ObjSet_allclear(void);                          /* extern */
void PutAreaMapUP_LCD(void);                         /* extern */
void PutOnePlanePicUP_LCD(s32);              /* extern */
void ReleaseRetryData(void);                         /* extern */
void Routine_BGMvolChange(s32, s32);     /* extern */
void Routine_CameraFree(void);                       /* extern */
void Routine_FadeInAll(void);                        /* extern */
void Routine_FadeInAllByCount(s32);          /* extern */
void Routine_FadeOutAll(void);                       /* extern */
void Routine_FadeOutAllByCount(s32);         /* extern */
void Routine_KyotenChange(s32);              /* extern */
void Routine_SaveGo(void);                           /* extern */
void Routine_SetEvPos(s32);                  /* extern */
void Routine_SetEvPosFadeIn(void);                   /* extern */
void Routine_SetEvPosMode(s32);              /* extern */
void Routine_SoundEffect(s32);                   /* extern */
void Routine_WorldMap2(s32);                 /* extern */
void SG_judgeAdvantage(s32);                 /* extern */
void SG_setParty(void);                              /* extern */
void SelectCarisumaChar(void);                       /* extern */
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32); /* extern */
void SetPlanTimer(s32);                      /* extern */
void SetTitleNameNo(s32);                    /* extern */
void SetUpSallyForCharNo(s32, s32);      /* extern */
void ShipUnitSelCanOrNot(s32);               /* extern */
void SiteSwitching(s32);                     /* extern */
void StartPictureEvent(s32);                 /* extern */
void StockDataForRetry(void);                        /* extern */
void TG_BattleRestart(s32, s32);         /* extern */
void TG_eventTitle(s32);                     /* extern */
void TG_objLookObj_withRelay(s32, s32);      /* extern */
void TG_partyLookObj_withRelay(s32);             /* extern */
void TG_setElementsBeforeWorldmap(s32);      /* extern */
void TG_setObjDirection_withRelay(s32, s32); /* extern */
void WaitSyncAikyoEffect(s32, s32);      /* extern */
void WaitSyncCounter(s32);                   /* extern */
void WaitSyncUnit(s32);                      /* extern */
void cameraTargetIconOFF(void);                      /* extern */
void cameraTargetIconON(void);                       /* extern */
s32 checkRectPosUnit(s32, s32, s32, s32, s32); /* extern */
void Scenario17_SetupLevelSettings(void);                      /* extern */
void Scenario17_SetEnemyGroupAiMode(s32);               /* extern */
s32 Scenario17_GetLevelParam94(void);                          /* extern */
s32 Scenario17_GetLevelParam98(void);                          /* extern */
s32 Scenario17_GetLevelParam9C(void);                          /* extern */
void Scenario17_SetLevelFields6CTo78(void);                      /* extern */
void Scenario17_UnlockMemoEntries(void);                      /* extern */
void Scenario17_GameOverUnit0Lost(void);                      /* extern */
void Scenario17_GameOverUnit11Lost(void);                      /* extern */
void Scenario17_GameOverUnit14Lost(void);                      /* extern */
void Scenario17_SpawnEventGroup(s32);               /* extern */
void Scenario17_RemoveUnitGroup(s32);               /* extern */
void Scenario17_TalkUnit6Alert(void);                      /* extern */
typedef struct {
    s32 w[10];
} Copy10;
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
extern Copy10 data_ov022_020d2058;

void Scenario17_Main(void) {
    s32 sp10;
    s32 spC;
    s32 mx;
    s32 *temp_r0_2;
    s32 var_r10;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s32 var_r7_5;
    s32 var_r8;
    s32 var_r9;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r6;
    Copy10 sp3C;
    Copy10 sp14;

    sp14 = data_ov022_020d2058;

    for (;;) {
        switch (data_ov000_02051548->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x14);
                SetTitleNameNo(0x21);
                WaitSyncCounter(0x10);
                TG_eventTitle(0x11);
                Routine_KyotenChange(0x10);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0xAA);
                EventDurringTitle(0x6A9);
            /* fallthrough */
            case 0x6A9:
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x15);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x1F);
                StartPictureEvent(0xAB);
                WaitSyncCounter(0x40);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1E, 0, 0x1E, 0x1F, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x6B9);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(1, 3);
                TG_setObjDirection_withRelay(1, 4);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Scenario17_SpawnEventGroup(2);
                ObjSet(0xF0A, 7, 0x1E, 0x1F);
                ObjSet(0xF0B, 7, 0x20, 0x1F);
                TG_setObjDirection_withRelay(0xF0A, 0);
                TG_setObjDirection_withRelay(0xF0B, 0);
                WaitSyncCounter(0x10);
                var_r9 = 0;
                do {
                    CameraMove(0x30, 1, var_r9 + 0xF0A, 0, -1, -1, -1);
                    WaitSyncCounter(0x60);
                    var_r9 += 1;
                } while (var_r9 < 2);
                TG_partyLookObj_withRelay(0xF0A);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0xF0B);
                WaitSyncCounter(0x20);
                Scenario17_SpawnEventGroup(1);
                WaitSyncCounter(0x10);
                ObjSet(0xF09, 7, 0x1F, 0x1E);
                CameraMoveAndWait(0x30, 0, 0x1F, 0x1F, -1, -1, -1);
                WaitSyncCounter(0x80);
                TG_partyLookObj_withRelay(0xF09);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6C2);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMove(0x1E, 0, 0x1E, 0x1F, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(2);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(2);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(8);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(0, 4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0, 4);
                WaitSyncCounter(2);
                WaitSyncCounter(2);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 0xF09);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(4, 0xF09);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                Scenario17_RemoveUnitGroup(1);
                Scenario17_RemoveUnitGroup(2);
                WaitSyncCounter(0xA0);
                TG_objLookObj_withRelay(3, 4);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(4);
                TG_setObjDirection_withRelay(4, 4);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(6);
                TG_setObjDirection_withRelay(6, 0);
                WaitSyncCounter(0x90);
                ObjSet(6, 1, 0x64, 0);
                ObjSet(6, 0x1A, 1, 0);
                ObjSet(6, 0x17, 0, -1);
                WaitSyncUnit(6);
                ObjSet(6, 0x1A, 0, 0);
                ObjSet(6, 2, 0, 0);
                WaitSyncCounter(0x40);
                StockDataForRetry();
                EventDurringTitle(0x6A4);
            /* fallthrough */
            case 0x6A4:
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                data_ov000_02051548->w94 = Scenario17_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario17_GetLevelParam98();
                data_ov000_02051548->w9C = Scenario17_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario17_SetupLevelSettings();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(6, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                Routine_SetEvPos(3);
                Routine_SetEvPos(4);
                Routine_SetEvPos(6);
                ObjSet(0x34, 6, 0x82, 0);
                KuniNameSet(1, 3);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                var_r8 = 0;
                sp3C   = sp14;
                var_r7 = 0;
                do {
                    if (GetUnitStatus(var_r8) == 2) {

                        ObjSet(var_r8, 7, sp3C.w[var_r7], sp3C.w[var_r7 + 1]);
                        var_r7 += 2;
                    }
                    var_r8 += 1;
                } while (var_r8 < 0xB);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(6, 0x14, 0, 0);
                mx = 0xBE;
                CameraMove(0x20, 1, 0, 0, 0x3E8, 0x2EE, mx);
                ShipUnitSelCanOrNot(1);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0xF);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x21, 0x11);
                EventDurringTitle(0x6AE);
            /* fallthrough */
            case 0x6AE:
                GetHpOrResourceAndMax(6, &sp10, &spC);
                mx = spC;
                if (checkRectPosUnit(0, 0x13, 0xC, 0x16, 0xE) != 0) {
                    data_ov000_02051548->step = 0x6C2;
                } else {
                    temp_r4_3 = data_ov000_02051548;
                    if ((GetPlanTimer() >= (s32) M2C_FIELD(temp_r4_3, s32 *, 0x98)) &&
                        (M2C_FIELD(temp_r4_3, s32 *, 0x40) == 0)) {
                        M2C_FIELD(temp_r4_3, s32 *, 0xD4) = (s32) ((M2C_FIELD(temp_r4_3, s32 *, 0xD4) & ~0xFFFF) | 0x6B8);
                    } else {
                        if ((GetUnitStatus(0) == 1) || (GetUnitStatus(0) == 0)) {
                            Scenario17_GameOverUnit0Lost();
                        } else if ((GetUnitStatus(0xB) == 1) || (GetUnitStatus(0xB) == 0)) {
                            Scenario17_GameOverUnit11Lost();
                        } else if (GetUnitStatus(6) == 1) {
                            Scenario17_GameOverUnit14Lost();
                        }
                        if ((sp10 <= (mx >> 2)) && (data_ov000_02051548->w44 == 0)) {
                            Scenario17_TalkUnit6Alert();
                            data_ov000_02051548->w44 = 1;
                            MoveOnPlanTimer();
                            data_ov000_02051548->b0 = 0;
                            OS_SleepThread(0);
                            data_ov000_02051548->step = 0x6AE;
                        } else {
                            SG_judgeAdvantage(0xF);
                            Scenario17_SetLevelFields6CTo78();
                            data_ov000_02051548->b0 = 0;
                            OS_SleepThread(0);
                            data_ov000_02051548->step = 0x6AE;
                        }
                    }
                }
                break;
            case 0x6B8:
                MTG_StartEvent();
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(5);
                var_r10 = 0;
                do {
                    ObjSet(var_r10 + 0xF11, 0x21, 1, 0);
                    CameraMoveAndWait(0x28, 1, var_r10 + 0xF11, 0, 0x3E8, 0x2EE, 0xBE);
                    WaitSyncCounter(0x80);
                    var_r10 += 1;
                } while (var_r10 < 2);
                TG_objLookObj_withRelay(6, 0xF11);
                CameraMoveAndWait(0x28, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6F4);
                WaitSyncCounter(0x20);
                var_r7_2 = 0;
                do {
                    ObjSet(var_r7_2 + 0xF11, 0x21, 2, 0);
                    var_r7_2 += 1;
                } while (var_r7_2 < 2);
                data_ov000_02051548->w40 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->step = 0x6AE;
                break;
            case 0x6C2:
                MTG_StartEvent();
                var_r7_3 = 0;
                do {
                    if (GetUnitStatus(var_r7_3 + 0xF09) == 3) {
                        ObjSet(var_r7_3 + 0xF09, 0x15, 1, 0);
                    }
                    var_r7_3 += 1;
                } while (var_r7_3 < 0xA);
                ObjSet(0xF11, 0x15, 1, 0);
                ObjSet(0xF12, 0x15, 1, 0);
                ObjSet(0xF21, 0x15, 1, 0);
                TG_objLookObj_withRelay(0, 0x34);
                CameraMoveAndWait(0x40, 1, 0x34, 0, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6D6);
                WaitSyncCounter(0x20);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x40);
                CameraMove(0x40, 0, 0x15, 0xD, -1, -1, -1);
                Routine_SetEvPos(7);
                ObjSet(0x28, 0x24, 0, 0);
                ObjSet(0x28, 0x26, 0, 0);
                ObjSet(0x28, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xA7, 0x28, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x28, 0x26, 1, 0);
                ObjSet(0x28, 0x13, 0, 0);
                TG_objLookObj_withRelay(0, 0x28);
                WaitSyncCounter(0x80);
                TG_objLookObj_withRelay(0x28, 0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0x28, 0x15, 1, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x80);
                Routine_BGMvolChange(0, 0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MTG_BGM_FadeOutAndChange(0x1F);
                Routine_SetEvPos(9);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(8);
                TG_partyLookObj_withRelay(0x20);
                CameraMoveAndWait(0x20, 1, 0x20, 0, -1, -1, -1);
                ObjSet(0x20, 0x21, 1, 0);
                var_r7_4 = 0;
                do {
                    ObjSet(var_r7_4 + 0xF13, 0x21, 1, 0);
                    var_r7_4 += 1;
                } while (var_r7_4 < 0xE);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                ObjSet(0x20, 0x21, 2, 0);
                var_r7_5 = 0;
                do {
                    ObjSet(var_r7_5 + 0xF13, 0x21, 2, 0);
                    var_r7_5 += 1;
                } while (var_r7_5 < 0xE);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x12);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                data_ov000_02051548->w48 = 1;
                TG_BattleRestart(0x22, 0x11);
                EventDurringTitle(0x6CC);
            /* fallthrough */
            case 0x6CC:
                GetHpOrResourceAndMax(6, &sp10, &spC);
                mx = spC;
                if (GetUnitStatus(0x20) == 1) {
                    data_ov000_02051548->step = 0x6D6;
                } else {
                    if ((GetUnitStatus(0) == 1) || (GetUnitStatus(0) == 0)) {
                        Scenario17_GameOverUnit0Lost();
                    } else if ((GetUnitStatus(0xB) == 1) || (GetUnitStatus(0xB) == 0)) {
                        Scenario17_GameOverUnit11Lost();
                    } else if (GetUnitStatus(6) == 1) {
                        Scenario17_GameOverUnit14Lost();
                    }
                    if ((sp10 <= (mx >> 2)) && (data_ov000_02051548->w44 == 0)) {
                        Scenario17_TalkUnit6Alert();
                        data_ov000_02051548->w44 = 1;
                        data_ov000_02051548->b0  = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x6CC;
                    } else {
                        if (GetPlanTimer() >= (s32) data_ov000_02051548->w9C) {
                            Scenario17_SetEnemyGroupAiMode(3);
                            ObjSet(0x20, 0x19, 0x35, 0);
                        }
                        SG_judgeAdvantage(0x12);
                        Scenario17_SetLevelFields6CTo78();
                        data_ov000_02051548->b0 = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x6CC;
                    }
                }
                break;
            case 0x6D6:
                MTG_StartEvent();
                CameraMoveAndWait(0x40, 1, 0x20, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x6F6);
                WaitSyncCounter(0x10);
                MTG_StartLastEvent(0x11);
                MTG_BGM_FadeOutAndChange(9);
                StartPictureEvent(0xAC);
                Routine_KyotenChange(0x10);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0xB);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0, 0xE, 0xA, 0);
                ObjSet(0, 0x1B, 1, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0xF0);
                ObjSet(1, 0xB, 0xD, 0);
                WaitSyncUnit(1);
                WaitSyncCounter(0xC0);
                MessagePutAndWait(0x6EA);
                WaitSyncCounter(0xA0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                TG_objLookObj_withRelay(2, 1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(1, 2);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(2, 0);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(1, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(2, 0xB, 0x13, 0);
                WaitSyncCounter(0x20);
                ObjSet(1, 0xB, 0x13, 0);
                WaitSyncUnit(1);
                ObjSet(2, 2, 0xC8, 0);
                ObjSet(1, 2, 0xC8, 0);
                WaitSyncCounter(0x60);
                Routine_FadeOutAllByCount(0x80);
                ObjSet(0, 0x1B, 0, 0);
                Scenario17_UnlockMemoEntries();
                SetTitleNameNo(0x22);
                TG_setElementsBeforeWorldmap(0x11);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x707);
                Routine_SaveGo();
                EventDurringTitle(0x707);
            case 0x707:
                ShipUnitSelCanOrNot(0);
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                data_ov000_02051548->h3A = 0x12;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
