/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 CalRnd(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
s32 GetHpOrResource(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetUnitStatus(s32);
void GetXZOfUnit(s32, s32 *, s32 *);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_EndEvent(void);
void MTG_GameOver(s32, s32);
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
void Routine_BGMchange(s32);
void Routine_BGMvolChange(s32, s32);
void Routine_FadeInAll(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosMode(s32);
void Routine_SoundEffect(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartMovie(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_BattleRestart(s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void Scenario25_UnlockMemoEntries(void);
void Scenario25_SetupLevelSettings(void);
void Scenario25_SetEnemyGroupAiMode(s32);
s32 Scenario25_GetLevelParam94(void);
s32 Scenario25_GetLevelParam98(void);
s32 Scenario25_GetLevelParam9C(void);
void Scenario25_TransformUnitF0E(void);
void Scenario25_BossBeginCharge(void);
void Scenario25_BossReleaseSkill(void);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_WorldMap2(s32);
typedef struct {
    s32 w[7];
} S7;
typedef struct {
    u8 pad0[0x14];
    u32 g0 : 8;
    u32 side : 4;
    u32 g12 : 20;
    u8 pad18[0x22];
    u16 h3a;
    u8 pad3c[4];
    s32 w40;
    s32 w44;
    s32 w48;
    s32 w4c;
    s32 w50;
    s32 w54;
    s32 w58;
    s32 w5c;
    s32 w60;
    s32 w64;
    s32 w68;
    u8 pad6c[0x24];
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
extern S7 data_ov030_020d2924;
extern S7 data_ov030_020d2940;

void Scenario25_Main(void) {
    S7 A;
    S7 B;
    s32 hpB;
    s32 maxB;
    s32 hpA;
    s32 maxA;
    s32 x;
    s32 z;
    s32 i;
    s32 h;
    s32 r;
    SceneWork *w;

    A = data_ov030_020d2924;
    B = data_ov030_020d2940;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d0914 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                data_ov000_02051548->w94 = Scenario25_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario25_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario25_GetLevelParam9C();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x1f);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0x19, 0);
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0xfa);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x2b);
                StartMovie(0x13);
                Routine_KyotenChange(0x18);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPos(2);
                Routine_SetEvPos(4);
                ObjSet(0x36, 0x23, 0x79, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                for (i = 0; i < 11; i++) {
                    ObjSet(i + 0xF00, 0x15, 0, 0);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF0B, 0x15, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    ObjSet(i + 0xF0F, 0x15, 0, 0);
                }
                for (i = 0; i < 2; i++) {
                    ObjSet(i + 0xF15, 0x15, 0, 0);
                }
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x11, 0x16000, 1);
                    ObjSet(i + 0xF2D, 0x21, 0, 0);
                }
                SiteSwitching(1);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncCounter(0x78);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9d3);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x5a, 0, 0x1a, 0x19, -1, 0x17c, 0x104);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x21, 1, 0);
                }
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x11, 0x1f4, 0x96);
                    WaitSyncCounter(0xa);
                }
                for (i = 0; i < 3; i++) {
                    Routine_SoundEffect(0x26c);
                    WaitSyncCounter(0xa);
                }
                WaitSyncCounter(0xaa);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 0, 0x1a, 0x19, -1, 0x1c2, 0xbe);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 0xf0e, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 0xf0e, 0, 0x352, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0e, 0xe, 3, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0x25a);
                ObjSet(0xf13, 0xe, 3, 0);
                ObjSet(0xf14, 0xe, 3, 0);
                WaitSyncCounter(0x20);
                Routine_SoundEffect(0x25a);
                WaitSyncCounter(0x78);
                StockDataForRetry();
                EventDurringTitle(0x9c4);
            case 0x9c4:
                InitializeOtherKuniAndUnit();
                Scenario25_SetupLevelSettings();
                MTG_SaveParaReset();
                data_ov000_02051548->w68 = 0;
                SetTitleNameNo(0x31);
                InitializeSiteOfAreaMap();
                data_ov000_02051548->w94 = Scenario25_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario25_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario25_GetLevelParam9C();
                Routine_FadeOutAll();
                SiteSwitching(0);
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x16, 0x14, 0, 0);
                ObjSet(0x23, 0x14, 0, 0);
                ObjSet(0x2c, 0x14, 0, 0);
                ObjSet(0x36, 0x23, 0x79, 0);
                ObjSet(0x2c, 0x1c, 1, 0x10c);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1b);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x2e, 0x19);
                MoveOnPlanTimer();
                SetPlanTimer(0);
                EventDurringTitle(0x9c5);
            case 0x9c5:
                if (GetUnitStatus(0) == 0x1) {
                    data_ov000_02051548->step = 0xa22;
                    continue;
                }
                if (GetUnitStatus(0xb) == 0x0) {
                    data_ov000_02051548->step = 0xa24;
                    continue;
                }
                if (GetUnitStatus(0x2c) == 0x1) {
                    data_ov000_02051548->step = 0xa26;
                    continue;
                }
                if (checkRectPosUnit(0, 0x16, 0x19, 0x17, 0x1a) != 0 && data_ov000_02051548->w40 == 0) {
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0x9c6;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() - w->w58 > w->w9c && w->w44 == 0 && w->w40 == 1) {
                    w->w44                    = 1;
                    data_ov000_02051548->step = 0x9c8;
                    continue;
                }
                GetHpOrResourceAndMax(0x2c, &hpA, &maxA);
                h = hpA;
                w = data_ov000_02051548;
                r = w->w98;
                if (h <= r && w->w48 == 0 && w->w64 < 3) {
                    w->w48 = 1;
                    data_ov000_02051548->w64++;
                    data_ov000_02051548->step = 0x9ce;
                    continue;
                }
                if (h > r && w->w48 == 1) {
                    w->w48 = 0;
                }
                if (data_ov000_02051548->w68 >= 12 && data_ov000_02051548->w5c == 0 && data_ov000_02051548->w40 == 1) {
                    data_ov000_02051548->w5c = 1;
                    data_ov000_02051548->w60 = GetClearTimer();
                    Scenario25_BossBeginCharge();
                }
                w = data_ov000_02051548;
                if (GetClearTimer() - w->w60 > w->w94 && w->w5c == 1) {
                    w->w5c = 0;
                    Scenario25_BossReleaseSkill();
                }
                GetHpOrResourceAndMax(0xf0e, &hpB, &maxB);
                if (hpB <= maxB / 2 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x9d0;
                    continue;
                }
                if (GetUnitStatus(0x16) == 1 && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->w50  = 1;
                    data_ov000_02051548->step = 0x9d2;
                    continue;
                }
                if (GetUnitStatus(0x23) == 1 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x9d4;
                    continue;
                }
                SG_judgeAdvantage(0x1b);
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9c6:
                MTG_StartEvent();
                cameraTargetIconOFF();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x3c);
                Routine_BGMvolChange(0, 0x3c);
                Routine_SoundEffect(0x292);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x14);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                ObjSet(0, 0x21, 0, 0);
                ObjSet(0x36, 0xe, 0xc, 0);
                WaitSyncCounter(0xa);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x8c);
                Routine_SoundEffect(0x292);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x14);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x14);
                WaitSyncCounter(0x1e);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x94);
                Routine_SoundEffect(0x294);
                WaitSyncCounter(0x7c);
                Routine_BGMchange(0x2b);
                Routine_BGMvolChange(0x64, 1);
                WaitSyncCounter(0x1e);
                ObjSet(0x36, 0xe, 0xd, 0);
                ObjSet(0x36, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9d8);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                Routine_SetEvPos(2);
                for (i = 0; i < 0x16; i++) {
                    ObjSet(i + 0xF0B, 0x21, 1, 0);
                }
                CameraMoveAndWait(1, 1, 0xf1a, 0, 0x3e8, 0x41a, -1);
                WaitSyncCounter(0x5a);
                ObjSet(0x36, 0x15, 0, 0);
                ObjSet(0, 7, 0x16, 0x1a);
                ObjSet(0, 0x23, 0x3c, 0);
                ObjSet(0, 0xe, 0, 0);
                ObjSet(0, 0x21, 2, 0);
                CameraMoveAndWait(1, 1, 0xf19, 0, -1, 0x2ee, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf17, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf1d, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf1f, 0, -1, 0x96, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 0x16; i++) {
                    ObjSet(i + 0xF0B, 0x21, 2, 0);
                }
                data_ov000_02051548->w58 = GetClearTimer();
                MTG_BGM_FadeOutAndChange(0x1b);
                EventDurringTitle(0x9c7);
            case 0x9c7:
                TG_BattleRestart(0x2f, 0x19);
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9c8:
                MTG_StartEvent();
                ObjSet(0x2c, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9dd);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0x21, 2, 0);
                Scenario25_SetEnemyGroupAiMode(6);
                EventDurringTitle(0x9c9);
            case 0x9c9:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9ce:
                if (data_ov000_02051548->w64 == 1 && GetHpOrResource(0x23) > 0) {
                    MTG_StartEvent();
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0x21, 1, 0);
                    CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0xe, 0xa, 0);
                    ObjSet(0x2c, 0x1b, 1, 0);
                    WaitSyncCounter(0x1e);
                    MessagePutAndWait(0x9e2);
                    WaitSyncCounter(0xf);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0x1b, 0, 0);
                    ObjSet(0x2c, 0xf, 0, 0);
                    ObjSet(0x23, 0xf, 0, 0);
                    ObjSet(0x2c, 1, 0x190, 0);
                    ObjSet(0x2c, 0, 6, 0x16);
                    WaitSyncUnit(0x2c);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x23, 0x21, 1, 0);
                    ObjSet(0x23, 0x26, 0, 0);
                    ObjSet(0x23, 7, 6, 0x17);
                    ObjSet(0x23, 0xe, 0xd, 0);
                    WaitSyncCounter(0x44);
                    Routine_SoundEffect(0x27a);
                    ObjSet(0x23, 0x26, 1, 0);
                    WaitSyncCounter(0x3c);
                    TG_objLookObj_withRelay(0x23, 0x2c);
                    WaitSyncCounter(0x1e);
                    for (i = 0; i < 3; i++) {
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xF);
                    }
                    ObjSet(0x2c, 0x10, 0, 0);
                    ObjSet(0x23, 0x10, 0, 0);
                    ObjSet(0x23, 0xe, 0, 0);
                    ObjSet(0x23, 0x1b, 0, 0);
                    ObjSet(0x2c, 0x21, 2, 0);
                    ObjSet(0x23, 0x21, 2, 0);
                    MTG_EndEvent();
                    data_ov000_02051548->step = 0x9c5;
                    continue;
                }
                if (data_ov000_02051548->w64 > 1) {
                    r = CalRnd() % 100;
                    if (r < 50 && GetHpOrResource(0x23) > 0) {
                        MTG_StartEvent();
                        WaitSyncCounter(0x1e);
                        ObjSet(0x2c, 0x21, 1, 0);
                        ObjSet(0x23, 0x21, 1, 0);
                        GetXZOfUnit(0x23, &x, &z);
                        CameraMoveAndWait(0x3c, 0, x, z, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x23, 0xf, 0, 0);
                        ObjSet(0x23, 0xe, 0xc, 0);
                        WaitSyncCounter(0x47);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x23, 0x26, 0, 0);
                        ObjSet(0x23, 7, 6, 0x17);
                        ObjSet(0x23, 0x24, 0, 1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                        ObjSet(0x23, 0x25, 0, 1);
                        ObjSet(0x23, 0xe, 0xd, 0);
                        WaitSyncCounter(0x44);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x23, 0x26, 1, 0);
                        WaitSyncCounter(0x3c);
                        TG_objLookObj_withRelay(0x23, 0x2c);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        MessagePutAndWait(0x9e7);
                        WaitSyncCounter(0xf);
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xf);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x23, 0x10, 0, 0);
                        ObjSet(0x23, 0xe, 0, 0);
                        ObjSet(0x23, 0x1b, 0, 0);
                        ObjSet(0x2c, 0x21, 2, 0);
                        ObjSet(0x23, 0x21, 2, 0);
                        MTG_EndEvent();
                        data_ov000_02051548->step = 0x9c5;
                        continue;
                    }
                    if (GetHpOrResource(0x16) > 0) {
                        MTG_StartEvent();
                        WaitSyncCounter(0x1e);
                        ObjSet(0x2c, 0x21, 1, 0);
                        ObjSet(0x16, 0x21, 1, 0);
                        GetXZOfUnit(0x16, &x, &z);
                        CameraMoveAndWait(0x3c, 0, x, z, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x16, 0xf, 0, 0);
                        ObjSet(0x16, 0xe, 0xc, 0);
                        WaitSyncCounter(0x47);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x16, 0x26, 0, 0);
                        ObjSet(0x16, 7, 6, 0x15);
                        ObjSet(0x16, 0x24, 0, 1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                        ObjSet(0x16, 0x25, 0, 1);
                        ObjSet(0x16, 0xe, 0xd, 0);
                        WaitSyncCounter(0x44);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x16, 0x26, 1, 0);
                        WaitSyncCounter(0x3c);
                        TG_objLookObj_withRelay(0x16, 0x2c);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        MessagePutAndWait(0x9ec);
                        WaitSyncCounter(0xf);
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xf);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x16, 0x10, 0, 0);
                        ObjSet(0x16, 0xe, 0, 0);
                        ObjSet(0x16, 0x1b, 0, 0);
                        ObjSet(0x2c, 0x21, 2, 0);
                        ObjSet(0x16, 0x21, 2, 0);
                        MTG_EndEvent();
                        data_ov000_02051548->step = 0x9c5;
                        continue;
                    }
                }
                EventDurringTitle(0x9cf);
            case 0x9cf:
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9d0:
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, -1, -1);
                ObjSet(0xf0e, 0x27, 0, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xf, 0, 0);
                ObjSet(0xf0e, 1, 0x258, 0);
                ObjSet(0xf0e, 0, 0x11, 9);
                WaitSyncUnit(0xf0e);
                ObjSet(0xf0e, 2, 0, 0);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf0e, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, 0x2ee, -1);
                Scenario25_TransformUnitF0E();
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xe, 2, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0x25a);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9f1);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 2, 0, 0);
                ObjSet(0xf0e, 0x10, 0, 0);
                ObjSet(0xf0e, 0x21, 2, 0);
                EventDurringTitle(0x9d1);
            case 0x9d1:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9d2:
                MTG_StartEvent();
                ObjSet(0x16, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xa, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x9f6);
                WaitSyncCounter(0xf);
                ObjSet(0x16, 0x15, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x9d3);
            case 0x9d3:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0x9d4:
                MTG_StartEvent();
                ObjSet(0x23, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x23, 0xe, 0xa, 0);
                ObjSet(0x23, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x9fb);
                WaitSyncCounter(0xf);
                ObjSet(0x23, 0x15, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x23, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x9d5);
            case 0x9d5:
                MTG_EndEvent();
                data_ov000_02051548->step = 0x9c5;
                continue;
            case 0xa22:  /* L_020d253c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0xa00);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa23);
            case 0xa23:  /* L_020d258c */
                MTG_GameOver(0x19, 0x9c4);
                EventDurringTitle(0xa24);
            case 0xa24:  /* L_020d25a0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0xa05);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa25);
            case 0xa25:  /* L_020d25f0 */
                MTG_GameOver(0x19, 0x9c4);
                EventDurringTitle(0xa26);
            case 0xa26:  /* L_020d2604 */
                MTG_StartEvent();
                ObjSet(0x2c, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa0a);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0x19);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                ObjSet(0x2c, 6, 0x3a, 0);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                CameraMoveAndWait(1, 0, 5, 0x15, -1, 0x2ee, -1);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(8);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0xe, 0, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 1, 0xc8, 0);
                ObjSet(0x2c, 0x17, -1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0, 1, 0x1f4, 0);
                ObjSet(0, 0x17, -1, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0x17, -2, 0);
                CameraMove(0x3c, 1, 0, 0, 0x3e8, 0x370, 0xfa);
                WaitSyncUnit(0x2c);
                ObjSet(0x2c, 0x15, 1, 0);
                WaitSyncCounter(0xb4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                Routine_FadeOutAllByCount(0x3c);
                ObjSet(0x2c, 0x21, 2, 0);
                SetTitleNameNo(0x32);
                Scenario25_UnlockMemoEntries();
                TG_setPartyBeforeWorldmap(0x19);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0xa27);
                Routine_SaveGo();
                EventDurringTitle(0xa27);
            case 0xa27:  /* L_020d28f0 */
                data_ov000_02051548->h3a = 0x1a;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
