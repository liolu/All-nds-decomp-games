/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void ReleaseRetryData(void);
void Routine_FadeOutAll(void);
void InitializeOtherKuniAndUnit(void);
void Routine_KyotenChange(s32);
void WaitSyncCounter(s32);
void ObjSet_allclear(void);
void Routine_SetEvPosMode(s32);
void Routine_SetEvPos(s32);
void PutOnePlanePicUP_LCD(s32);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void Routine_FadeInAllByCount(s32);
void ObjSet(s32, s32, s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
void MessagePutAndWait(s32);
void Routine_SetEvPosFadeIn(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void InitializeSiteOfAreaMap(void);
void Scenario89_SetupBattle(void);
void SG_setParty(void);
void SetUpSallyForCharNo(s32, s32);
void SelectCarisumaChar(void);
void KuniNameSet(s32, s32);
void PutAreaMapUP_LCD(void);
s32 GetUnitStatus(s32);
void MessagePut(s32);
void WaitSyncMessageEnd(void);
s32 CountEnemyUnit(void);
void PutBtlResultForFreeWithoutSave(void);
void Routine_FadeInAll(void);
void SetPlanTimer(s32);
void MoveOnPlanTimer(void);
void MTG_BattleStart(s32, s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetPlanTimer(void);
void Scenario89_GameOverUnit1Lost(void);
void Scenario89_GameOverUnit11Lost(void);
void OS_SleepThread(s32);
void MTG_StartEvent(void);
void RecoverHpOrResourceByPer(s32, s32);
void MTG_EndEvent(void);
void MTG_FreeBattleEnd1(void);
void Routine_FadeOutAllByCount(s32);
void MTG_FreeBattleEnd2(s32);
void SiteSwitching(s32);
void Routine_CameraFree(void);
void cameraTargetIconON(void);
void HpBar_Status_IconON(void);
void EndScriptRoutine(void);

typedef struct {
    s32 w[10];
} Copy10;
void InitializeKuniAndUnit(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void PutOnOffTimer(s32);
void SetGameTimeMax(s32);
s32 checkRectPosCamp(s32, s32, s32, s32, s32);
void Routine_ShakeScreen(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void SetUpCarisumaSally(void);
void MTG_CarisumaPosArrange(void *, void *);
s32 GetClearTimer(void);
s32 MTG_Check_Live_No(s32, s32);
void GetXZOfUnit(s32, s32 *, s32 *);
void Routine_SoundEffect(s32);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_ScreenRGB_alpha(s32, s32, s32);
s32 GetDireOfUnit(s32);
void MTG_FreeBattleEnd1(void);
void StopMovingGame(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAllWithMoveByCount(s32);
void WaitSyncUnit(s32);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
typedef struct {
    s32 w[7];
} Copy7;
typedef struct {
    u32 pad : 14;
    u32 val : 14;
    u32 rest : 4;
} Val14;
typedef struct {
    u8 pad[0x210];
    Val14 v;
    u8 tail[0x2D0 - 0x214];
} UEnt;
typedef struct {
    u8 pad[0x28];
    UEnt *ents;
} UTab;
typedef struct {
    u8 pad0[0x14];
    u32 g0 : 8;
    u32 side : 4;
    u32 g12 : 20;
    u8 pad18[0x22];
    u16 h3a;
    u8 pad3c[8];
    s32 w44;
    s32 w48;
    s32 w4c;
    s32 w50;
    s32 w54;
    s32 w58;
    s32 w5c;
    s32 w60;
    s32 w64;
    u8 pad68[0x24];
    s32 w8c;
    s32 w90;
    s32 w94;
    s32 w98;
    s32 w9c;
    u8 pada0[0x30];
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
typedef struct {
    s32 w[10];
} Copy10x;
typedef struct {
    s32 a;
    s32 b;
} Pair;
typedef struct {
    s32 w[10];
} W10;
void Routine_WorldMap2(s32);
void SetTitleNameNo(s32);
void TG_eventTitle(s32);
void StartPictureEvent(s32);
void InitResultData(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void MTG_SaveParaReset(void);
s32 GetMapSitePer(void);
void SG_judgeAdvantage(s32);
void MTG_StartLastEvent(s32);
void Routine_BGMvolChange(s32, s32);
void Routine_StopSoundEffect(s32, s32);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void TG_BattleRestart(s32, s32);
void WaitSyncCamera(void);
void Routine_SaveGo(void);
void TG_setElementsBeforeWorldmap(s32);
void TG_partyLookObj(s32);
void TG_setPartyDirection_withRelay(s32);
s32 GetHpOrResource(s32);
void StartMovie(s32);
void MessagePut(s32);
void WaitSyncMessageEnd(void);
void Routine_CameraFixed(void);
s32 Scenario22_GetLevelParam94(void);
s32 Scenario22_GetLevelParam98(void);
s32 Scenario22_GetLevelParam9C(void);
void Scenario22_SetupLevelSettings(void);
void Scenario22_GameOverUnit0Lost(void);
void Scenario22_GameOverUnit11Lost(void);
void Scenario22_SetLevelFields6CTo78(void);
void Scenario22_DefeatBossWithMessage(s32);
void Scenario22_TriggerUnitTransform(s32);
void Scenario22_LightningFlashAndShake(s32);
void Scenario22_SpawnUnitF16At(s32, s32);
void Scenario22_UnlockMemoEntries(void);
extern W10 data_ov027_020d253c;

void Scenario22_Main(void) {
    W10 C;
    W10 A;
    s32 c1;
    s32 m1;
    s32 c2;
    s32 m2;
    s32 c3;
    s32 m3;
    s32 x;
    s32 z;
    s32 y;
    s32 f;
    s32 i;
    s32 j;
    SceneWork *w;

    A = data_ov027_020d253c;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x1C);
                SetTitleNameNo(0x2B);
                TG_eventTitle(0x16);
                Routine_KyotenChange(0x15);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0xDC);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(0x20, 1, 0, 0, 0x5DC, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                TG_partyLookObj(0x16);
                ObjSet(0x16, 0xE, 0, 0);
                ObjSet(0x16, 0x1B, 1, 0);
                ObjSet(0x16, 3, 7, 0);
                ObjSet(0x23, 3, 7, 0);
                ObjSet(0x16, 0x21, 1, 0);
                ObjSet(0x23, 0x21, 1, 0);
                WaitSyncCounter(0x20);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0xC0, 1, 0x16, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0x89C);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x23, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0, 1);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_setPartyDirection_withRelay(2);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x8A2);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0x16, 0x1B, 0, 0);
                StockDataForRetry();
                EventDurringTitle(0x898);
            case 0x898:
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                data_ov000_02051548->w94 = Scenario22_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario22_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario22_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario22_SetupLevelSettings();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                C = A;
                i = 0;
                j = 0;
                for (; i < 0xB; i++) {
                    if (GetUnitStatus(i) == 2) {
                        ObjSet(i, 7, C.w[j], C.w[j + 1]);
                        j += 2;
                    }
                }
                ObjSet(0x16, 0x21, 2, 0);
                ObjSet(0x23, 0x21, 2, 0);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x16, 0x14, 0, 0);
                ObjSet(0x23, 0x14, 0, 0);
                ObjSet(0xF, 0x14, 0, 0);
                CameraMoveAndWait(0x20, 1, 0, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x19);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                data_ov000_02051548->w64 = 0;
                MTG_BattleStart(0x2A, 0x16);
                EventDurringTitle(0x8A2);
            case 0x8A2:
                GetHpOrResourceAndMax(0x23, &c1, &m1);
                GetHpOrResourceAndMax(0x16, &c2, &m2);
                if (GetUnitStatus(0xF0F) != 0) {
                    GetHpOrResourceAndMax(0xF0F, &c3, &m3);
                } else if (GetUnitStatus(0xF10) != 0) {
                    GetHpOrResourceAndMax(0xF10, &c3, &m3);
                } else if (GetUnitStatus(0xF11) != 0) {
                    GetHpOrResourceAndMax(0xF11, &c3, &m3);
                } else if (GetUnitStatus(0xF12) != 0) {
                    GetHpOrResourceAndMax(0xF12, &c3, &m3);
                }
                x = m1;
                y = m2;
                z = m3;
                f = data_ov000_02051548->w8c & 1;
                if (GetUnitStatus(0xF) == 1) {
                    WaitSyncCounter(2);
                    MTG_StartEvent();
                    CameraMoveAndWait(0x40, 1, 0xF, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(0x8D5);
                    ObjSet(0xF, 0x15, 1, 0);
                    WaitSyncCounter(0xC0);
                    data_ov000_02051548->step = 0x8D4;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario22_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario22_GameOverUnit11Lost();
                } else {
                    if (c1 <= (x >> 2) && data_ov000_02051548->w4c == 0) {
                        data_ov000_02051548->step = 0x8B6;
                        continue;
                    }
                    if (c2 <= (y >> 2) && data_ov000_02051548->w50 == 0) {
                        data_ov000_02051548->step = 0x8BB;
                        continue;
                    }
                    w = data_ov000_02051548;
                    if (GetPlanTimer() >= w->w94 && w->w44 == 0) {
                        w->step = 0x8AC;
                        continue;
                    }
                    w = data_ov000_02051548;
                    if (GetPlanTimer() >= w->w98 && w->w44 == 1 && w->w48 == 0) {
                        w->step = 0x8B1;
                        continue;
                    }
                    if (GetHpOrResource(0xF0F) <= (z >> 1) && GetHpOrResource(0xF0F) > 0 && data_ov000_02051548->w44 == 1 &&
                        data_ov000_02051548->w54 == 0) {
                        data_ov000_02051548->step = 0x8C0;
                        continue;
                    }
                    if (GetHpOrResource(0xF10) <= (z >> 1) && GetHpOrResource(0xF10) > 0 && data_ov000_02051548->w44 == 1 &&
                        data_ov000_02051548->w58 == 0) {
                        data_ov000_02051548->step = 0x8C5;
                        continue;
                    }
                    if (GetHpOrResource(0xF11) <= (z >> 1) && GetHpOrResource(0xF11) > 0 && data_ov000_02051548->w48 == 1 &&
                        data_ov000_02051548->w5c == 0) {
                        data_ov000_02051548->step = 0x8CA;
                        continue;
                    }
                    if (GetHpOrResource(0xF12) <= (z >> 1) && GetHpOrResource(0xF12) > 0 && data_ov000_02051548->w48 == 1 &&
                        data_ov000_02051548->w60 == 0) {
                        data_ov000_02051548->step = 0x8CF;
                        continue;
                    }
                }
                if (f == 1) {
                    data_ov000_02051548->w64 = data_ov000_02051548->w64 + 1;
                }
                w = data_ov000_02051548;
                if (w->w64 % w->w9c == 0 && w->w8c != 0 && GetUnitStatus(0xF16) == 0) {
                    data_ov000_02051548->step = 0x8D7;
                    continue;
                }
                SG_judgeAdvantage(0x19);
                Scenario22_SetLevelFields6CTo78();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8B6:
                MTG_StartEvent();
                Scenario22_DefeatBossWithMessage(0x23);
                data_ov000_02051548->w4c = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8BB:
                MTG_StartEvent();
                Scenario22_DefeatBossWithMessage(0x16);
                data_ov000_02051548->w50 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8AC:
                MTG_StartEvent();
                TG_partyLookObj_withRelay(0xF0F);
                WaitSyncCounter(0x20);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                ObjSet(0xF0F, 0x21, 1, 0);
                ObjSet(0xF10, 0x21, 1, 0);
                CameraMoveAndWait(0x30, 1, 0xF0F, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x8CD);
                CameraMoveAndWait(0x30, 1, 0xF10, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                if (GetUnitStatus(0x23) == 3) {
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(-1);
                }
                ObjSet(0xF0F, 0x21, 2, 0);
                ObjSet(0xF10, 0x21, 2, 0);
                data_ov000_02051548->w44 = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8B1:
                MTG_StartEvent();
                TG_partyLookObj_withRelay(0xF11);
                WaitSyncCounter(0x20);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                ObjSet(0xF11, 0x21, 1, 0);
                ObjSet(0xF12, 0x21, 1, 0);
                CameraMoveAndWait(0x30, 1, 0xF11, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x8D0);
                CameraMoveAndWait(0x30, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                ObjSet(0xF11, 0x21, 2, 0);
                ObjSet(0xF12, 0x21, 2, 0);
                data_ov000_02051548->w48 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8C0:
                Scenario22_TriggerUnitTransform(0xF0F);
                data_ov000_02051548->w54 = 1;
                MoveOnPlanTimer();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8C5:
                Scenario22_TriggerUnitTransform(0xF10);
                data_ov000_02051548->w58 = 1;
                MoveOnPlanTimer();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8CA:
                Scenario22_TriggerUnitTransform(0xF11);
                data_ov000_02051548->w5c = 1;
                MoveOnPlanTimer();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8CF:
                Scenario22_TriggerUnitTransform(0xF12);
                data_ov000_02051548->w60 = 1;
                MoveOnPlanTimer();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8D7:
                ObjSet(0xF16, 0x15, 0, 0);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(5);
                RecoverHpOrResourceByPer(0xF16, 0x64);
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x8A2;
                continue;
            case 0x8D4:
                MTG_StartLastEvent(0x16);
                MTG_BGM_FadeOutAndChange(7);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                Routine_SetEvPosMode(0);
                ObjSet(0xF13, 0x15, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(0x1E, 0, 0xB, 6, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x8A7);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x40, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                MTG_BGM_FadeOutAndChange(0xB);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x40, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                Routine_FadeOutAllByCount(0x20);
                StartMovie(0x11);
                CameraMoveAndWait(0x20, 1, 0x23, 0, -1, -1, -1);
                PutOnePlanePicUP_LCD(0);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                ObjSet(0xF14, 0x21, 1, 0);
                ObjSet(0xF14, 0x11, 8, 0x12C);
                ObjSet(0xF14, 0x17, 0, 5);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0x8B1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                WaitSyncUnit(0xF14);
                TG_setObjDirection_withRelay(0x23, 5);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0x23, 2);
                WaitSyncCounter(0x20);
                ObjSet(0x23, 1, 0x190, 0);
                ObjSet(0x23, 0x17, -1, 0);
                WaitSyncUnit(0x23);
                TG_setObjDirection_withRelay(0x23, 4);
                ObjSet(0x23, 0x17, 0, -1);
                WaitSyncUnit(0x23);
                ObjSet(0x23, 2, 0, 0);
                ObjSet(0x23, 0x15, 1, 0);
                WaitSyncCounter(0xC0);
                Scenario22_LightningFlashAndShake(0x30);
                CameraMove(0x20, 1, 0, 0, -1, -1, -1);
                TG_setPartyDirection_withRelay(0);
                WaitSyncCamera();
                WaitSyncCounter(0x20);
                Routine_FadeOutAllByCount(0x10);
                StartPictureEvent(0xDD);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(8, 1, 0x16, 0, -1, -1, -1);
                Routine_FadeInAllByCount(0x20);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0x16);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0x16, 1);
                WaitSyncCounter(0x30);
                MessagePut(0x8BB);
                WaitSyncCounter(0x20);
                Scenario22_LightningFlashAndShake(0x30);
                WaitSyncMessageEnd();
                WaitSyncCounter(4);
                ObjSet(0x16, 1, 0x190, 0);
                ObjSet(0x16, 0x17, -2, 0);
                WaitSyncCounter(0x20);
                CameraMove(0x20, 0, 9, 6, -1, -1, -1);
                MessagePut(-1);
                ObjSet(0, 1, 0x190, 0);
                ObjSet(0, 0x17, -2, 0);
                WaitSyncCamera();
                WaitSyncMessageEnd();
                WaitSyncUnit(0);
                ObjSet(0, 2, 0, 0);
                TG_objLookObj_withRelay(0, 0x16);
                WaitSyncUnit(0x16);
                ObjSet(0x16, 2, 0, 0);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                TG_objLookObj_withRelay(0x16, 0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0x16, 0xF14);
                WaitSyncCounter(0x20);
                ObjSet(0x16, 0x15, 1, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x60, 1, 0xF14, 0, -1, -1, -1);
                Routine_CameraFixed();
                ObjSet(0xF14, 1, 0x190, 0);
                ObjSet(0xF14, 0x12, 0, 0);
                ObjSet(0xF14, 0x17, 0, 8);
                TG_setPartyDirection_withRelay(0);
                WaitSyncCounter(0x40);
                ObjSet(0xF14, 0x11, 0x10000, 0x12C);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x60, 1, 0, 0, -1, -1, -1);
                WaitSyncUnit(0xF14);
                ObjSet(0xF14, 0x13, 0, 0);
                ObjSet(0xF14, 2, 0, 0);
                Routine_CameraFree();
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                Scenario22_LightningFlashAndShake(0x30);
                WaitSyncCounter(0x40);
                Routine_FadeOutAllByCount(0x60);
                ObjSet_allclear();
                Routine_SetEvPos(6);
                ObjSet(0x15, 7, 0x17, 0x23);
                ObjSet(0x15, 3, 4, 0);
                ObjSet(0x15, 0x21, 1, 0);
                ObjSet(0x15, 0x11, 0x10000, 1);
                CameraMoveAndWait(0x20, 1, 0x15, 0, 0x3E8, 0x96, 0xF0);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x60);
                Scenario22_SpawnUnitF16At(0x11, 0x25);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x12C, 1, 0x15, 0, -1, 0x1C2, -1);
                Scenario22_SpawnUnitF16At(0x15, 0x1E);
                WaitSyncCounter(0x40);
                Scenario22_SpawnUnitF16At(0xC, 0x1A);
                WaitSyncCounter(0x20);
                Routine_FadeOutAllByCount(0x80);
                ObjSet(0xF14, 0x21, 2, 0);
                StartPictureEvent(0xDE);
                Scenario22_UnlockMemoEntries();
                SetTitleNameNo(0x2C);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x8FB);
                Routine_SaveGo();
                EventDurringTitle(0x8FB);
            case 0x8FB:
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                data_ov000_02051548->h3a = 0x17;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
