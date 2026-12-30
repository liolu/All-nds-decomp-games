/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 CountEnemyUnit(void);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_BecomeDarkScreen(void);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_EndEvent(void);
void MTG_GameOver(s32, s32);
void MTG_ReturnDarkScreen(void);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePutAndWait(s32);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void Routine_WorldMap2(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void StartMovie(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_BattleRestart(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void TG_setPartyDirection_withRelay(s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkCanSeeUnit(s32);
void Scenario9_RestartTimerIfFlag48(void);
void Scenario9_UnlockMemoEntries(void);
void Scenario9_SetupLevelSettings(void);
s32 Scenario9_GetEventDelayByLevel(void);
s32 Scenario9_GetLevelParam98(void);
s32 Scenario9_GetLevelParam9C(void);
void Scenario9_SetLevelFields6CTo78(void);
void Scenario9_RemoveEquippedItemF4(void);
typedef struct {
    s32 w[7];
} Copy7;
typedef struct {
    u32 lo : 14;
    u32 rest : 18;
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
    u8 pad68[0x2C];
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
extern UTab *data_0203673c;
extern Copy7 data_ov014_020d35e0;
extern Copy7 data_ov014_020d35fc;

void Scenario9_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 i;
    SceneWork *w;

    A = data_ov014_020d35e0;
    B = data_ov014_020d35fc;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d0a0c */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(0xa);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(9, 0);
                MTG_BGM_FadeOutAndChange(0x22);
                Routine_KyotenChange(8);
                ObjSet_allclear();
                CameraMoveAndWait(1, 0, 0x12, 0xb, 0x3e8, 0x2ee, 0xbe);
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0, 7, 4, 0x19);
                ObjSet(0, 0xf, 0, 0);
                ObjSet(1, 7, 3, 0x19);
                ObjSet(1, 0xf, 0, 0);
                ObjSet(2, 7, 5, 0x19);
                ObjSet(2, 0xf, 0, 0);
                ObjSet(6, 7, 3, 0x1a);
                ObjSet(6, 0xf, 0, 0);
                ObjSet(4, 7, 4, 0x1a);
                ObjSet(4, 0xf, 0, 0);
                ObjSet(3, 7, 4, 0x1b);
                ObjSet(3, 0xf, 0, 0);
                ObjSet(9, 7, 5, 0x1b);
                ObjSet(9, 0xf, 0, 0);
                ObjSet(0xe, 7, 4, 0x17);
                ObjSet(0xe, 0xf, 0, 0);
                ObjSet(5, 7, 4, 0xb);
                ObjSet(7, 7, 5, 0xb);
                ObjSet(5, 3, 0, 0);
                ObjSet(7, 3, 0, 0);
                ObjSet(0xb, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(0xa, 0x15, 0, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xe, 1, 0x1f4, 0);
                ObjSet(0, 1, 0x1f4, 0);
                ObjSet(1, 1, 0x1f4, 0);
                ObjSet(2, 1, 0x1f4, 0);
                ObjSet(3, 1, 0x1f4, 0);
                ObjSet(4, 1, 0x1f4, 0);
                ObjSet(6, 1, 0x1f4, 0);
                ObjSet(9, 1, 0x1f4, 0);
                ObjSet(0xe, 0x17, 0, -11);
                ObjSet(0, 0x17, 0, -12);
                ObjSet(1, 0x17, 0, -12);
                ObjSet(2, 0x17, 0, -12);
                ObjSet(3, 0x17, 0, -12);
                ObjSet(4, 0x17, 0, -12);
                ObjSet(6, 0x17, 0, -12);
                ObjSet(9, 0x17, 0, -12);
                CameraMoveAndWait(1, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0xa);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncUnit(9);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x384);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 5, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(5, 3, 1, 0);
                WaitSyncCounter(0x3c);
                ObjSet(5, 3, 0, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                ObjSet(5, 3, 6, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(5, 3, 0, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(7, 3, 1, 0);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x384);
            case 0x384:  /* L_020d0fac */
                InitializeOtherKuniAndUnit();
                Scenario9_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x11);
                InitializeSiteOfAreaMap();
                data_ov000_02051548->w94 = Scenario9_GetEventDelayByLevel();
                data_ov000_02051548->w98 = Scenario9_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario9_GetLevelParam9C();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 3;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_BGM_FadeOutAndChange(0x13);
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                ObjSet(0xe, 7, 6, 0xe);
                ObjSet(5, 7, 4, 0xe);
                ObjSet(7, 7, 2, 0x13);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x96, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xe, 0x14, 0, 0);
                ObjSet(5, 0x14, 0, 0);
                ObjSet(7, 0x14, 0, 0);
                WaitSyncCounter(5);
                Routine_FadeInAll();
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x13, 9);
                EventDurringTitle(0x385);
            case 0x385:
                if (GetUnitStatus(0) == 1) {
                    data_ov000_02051548->step = 0x3E2;
                    continue;
                }
                if (GetUnitStatus(0xB) == 0) {
                    data_ov000_02051548->step = 0x3E4;
                    continue;
                }
                if (GetClearTimer() > 0 && data_ov000_02051548->w40 == 0) {
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0x386;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() > w->w94 && w->w44 == 0) {
                    w->w44                    = 1;
                    data_ov000_02051548->step = 0x388;
                    continue;
                }
                if (checkCanSeeUnit(0xF20) != 0 && data_ov000_02051548->w48 == 0) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x38A;
                    continue;
                }
                if (GetUnitStatus(0x21) == 1 && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->w50  = 1;
                    data_ov000_02051548->step = 0x38E;
                    continue;
                }
                if (GetUnitStatus(0x19) == 1 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x390;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetPlanTimer() > w->w98 && w->w48 == 1 && w->w4c == 0) {
                    w->w4c                    = 1;
                    data_ov000_02051548->step = 0x38C;
                    continue;
                }
                if (CountEnemyUnit() == 0 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x38C;
                    continue;
                }
                if (GetUnitStatus(0xE) == 1 && data_ov000_02051548->w58 == 0) {
                    data_ov000_02051548->w58  = 1;
                    data_ov000_02051548->step = 0x392;
                    continue;
                }
                if (GetUnitStatus(5) == 1 && data_ov000_02051548->w5c == 0) {
                    data_ov000_02051548->w5c  = 1;
                    data_ov000_02051548->step = 0x394;
                    continue;
                }
                if (GetUnitStatus(7) == 1 && data_ov000_02051548->w60 == 0) {
                    data_ov000_02051548->w60  = 1;
                    data_ov000_02051548->step = 0x396;
                    continue;
                }
                if (GetUnitStatus(0xF15) == 0 && data_ov000_02051548->w4c == 1) {
                    data_ov000_02051548->step = 0x3E6;
                    continue;
                }
                Scenario9_SetLevelFields6CTo78();
                SG_judgeAdvantage(0x13);
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x386:  /* L_020d157c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x38e);
                WaitSyncCounter(0xf);
                for (i = 0; i < 5; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                EventDurringTitle(0x193);
            case 0x193:  /* L_020d15f4 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x388:  /* L_020d1624 */
                MTG_StartEvent();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xa);
                ObjSet(0x21, 0x14, 0, 0);
                ObjSet(0x21, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x398);
                WaitSyncCounter(0xf);
                ObjSet(0x21, 0x21, 2, 0);
                EventDurringTitle(0x389);
            case 0x389:  /* L_020d16ec */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x38a:  /* L_020d171c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf20, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x399);
                WaitSyncCounter(0xf);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x38b);
            case 0x38b:  /* L_020d179c */
                TG_BattleRestart(0x14, 9);
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x38c:  /* L_020d180c */
                MTG_StartEvent();
                Routine_SetEvPos(2);
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                ObjSet(0x19, 0x14, 0, 0);
                ObjSet(0x19, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, 0x2EE, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x39e);
                WaitSyncCounter(0xf);
                if (GetUnitStatus(9) == 0x3) {
                    MessagePutAndWait(0x39f);
                    WaitSyncCounter(0xf);
                }
                if (GetUnitStatus(0xa) == 0x3) {
                    MessagePutAndWait(0x3a0);
                    WaitSyncCounter(0xf);
                }
                if (GetUnitStatus(9) == 3 || GetUnitStatus(0xA) == 3) {
                    MessagePutAndWait(0x3a1);
                    WaitSyncCounter(0xf);
                }
                ObjSet(0x19, 0x21, 2, 0);
                EventDurringTitle(0x38d);
            case 0x38d:  /* L_020d194c */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x38e:  /* L_020d197c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x21, 0xe, 0xa, 0);
                ObjSet(0x21, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x3a2);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                if (data_ov000_02051548->w54 == 0x1) {
                    WaitSyncCounter(0x1e);
                    MessagePutAndWait(0x3b1);
                    WaitSyncCounter(0x3c);
                    ObjSet(0xf15, 0x21, 1, 0);
                    CameraMoveAndWait(0x3c, 1, 0xf15, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x3c);
                }
                ObjSet(0x21, 0x21, 2, 0);
                ObjSet(0xf15, 0x21, 2, 0);
                EventDurringTitle(0x38f);
            case 0x38f:  /* L_020d1ad8 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x390:  /* L_020d1b08 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                ObjSet(0x19, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x19, 0xe, 0xa, 0);
                ObjSet(0x19, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x3a3);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x19, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                if (data_ov000_02051548->w50 == 0x1) {
                    WaitSyncCounter(0x1e);
                    MessagePutAndWait(0x3b1);
                    WaitSyncCounter(0x3c);
                    ObjSet(0xf15, 0x21, 1, 0);
                    CameraMoveAndWait(0x3c, 1, 0xf15, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x3c);
                }
                ObjSet(0x19, 0x21, 2, 0);
                ObjSet(0xf15, 0x21, 2, 0);
                EventDurringTitle(0x391);
            case 0x391:  /* L_020d1c64 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x392:  /* L_020d1c94 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xe, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3a7);
                WaitSyncCounter(0xf);
                if (data_ov000_02051548->w5c == 0x0) {
                    MessagePutAndWait(0x3a8);
                    WaitSyncCounter(0xf);
                }
                MessagePutAndWait(0x3a9);
                WaitSyncCounter(0xf);
                if (data_ov000_02051548->w60 == 0x0) {
                    MessagePutAndWait(0x3aa);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                w = data_ov000_02051548;
                if (w->w58 == 1 && w->w5c == 1 && w->w60 == 1) {
                    CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(0x3b0);
                    WaitSyncCounter(0x3c);
                    MTG_GameOver(9, 0x384);
                }
                EventDurringTitle(0x393);
            case 0x393:  /* L_020d1db0 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x394:  /* L_020d1de0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 5, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3ac);
                WaitSyncCounter(0xf);
                if (data_ov000_02051548->w58 == 0x0) {
                    MessagePutAndWait(0x3ad);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                w = data_ov000_02051548;
                if (w->w58 == 1 && w->w5c == 1 && w->w60 == 1) {
                    CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(0x3b0);
                    WaitSyncCounter(0x3c);
                    MTG_GameOver(9, 0x384);
                }
                EventDurringTitle(0x395);
            case 0x395:  /* L_020d1ec8 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x396:  /* L_020d1ef8 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3ae);
                WaitSyncCounter(0xf);
                if (data_ov000_02051548->w58 == 0x0) {
                    MessagePutAndWait(0x3af);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                w = data_ov000_02051548;
                if (w->w58 == 1 && w->w5c == 1 && w->w60 == 1) {
                    CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(0x3b0);
                    WaitSyncCounter(0x3c);
                    MTG_GameOver(9, 0x384);
                }
                EventDurringTitle(0x397);
            case 0x397:  /* L_020d1fe0 */
                MTG_EndEvent();
                Scenario9_RestartTimerIfFlag48();
                data_ov000_02051548->step = 0x385;
                continue;
            case 0x3e2:  /* L_020d2010 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3b3);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x3e3);
            case 0x3e3:  /* L_020d2060 */
                MTG_GameOver(9, 0x384);
                EventDurringTitle(0x3e4);
            case 0x3e4:  /* L_020d2074 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3b4);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x3e5);
            case 0x3e5:  /* L_020d20c4 */
                MTG_GameOver(9, 0x384);
                EventDurringTitle(0x3e6);
            case 0x3e6:  /* L_020d20d8 */
                MTG_StartEvent();
                Scenario9_RemoveEquippedItemF4();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x3b6);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(9);
                ObjSet_allclear();
                Routine_SetEvPos(5);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 4, 0, 0x384, 0x2ee, -1);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(4);
                WaitSyncCounter(0x1e);
                StartPictureEvent(0x5a);
                WaitSyncCounter(0x1e);
                PutOnePlanePicUP_LCD(0);
                Routine_FadeInAllByCount(0x3c);
                WaitSyncCounter(0x14);
                MTG_BecomeDarkScreen();
                WaitSyncCounter(0x1e);
                Routine_MessageRect(4, 5, 0x1c, 0xa);
                MessagePutAndWait(0x3b9);
                WaitSyncCounter(0xf);
                MTG_ReturnDarkScreen();
                ObjSet(0, 0xe, 2, 0);
                Routine_SoundEffect(0x3b6);
                ObjSet(2, 0xe, 2, 0);
                Routine_SoundEffect(0x3b6);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0x3bb);
                ObjSet(0xf28, 0xe, 7, 0);
                ObjSet(0xf29, 0xe, 7, 0);
                ObjSet(4, 0xe, 2, 0);
                Routine_SoundEffect(0x3b6);
                WaitSyncCounter(0x1e);
                ObjSet(0xf28, 0xe, 9, 0);
                ObjSet(0xf29, 0xe, 9, 0);
                ObjSet(0xf28, 0x1b, 1, 0);
                ObjSet(0xf29, 0x1b, 1, 0);
                ObjSet(0xf28, 0x15, 1, 0);
                ObjSet(0xf29, 0x15, 1, 0);
                Routine_SoundEffect(0x3bb);
                ObjSet(0xf2a, 0xe, 7, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf2a, 0xe, 9, 0);
                ObjSet(0xf2a, 0x1b, 1, 0);
                ObjSet(0xf2a, 0x15, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, 0x3e8, 0x41a, -1);
                ObjSet(0xe, 1, 0x190, 0);
                ObjSet(0xe, 0x17, 0, -4);
                ObjSet(5, 1, 0x190, 0);
                ObjSet(5, 0x17, 0, -4);
                ObjSet(0xf2b, 1, 0x190, 0);
                ObjSet(0xf2b, 0x17, 0, -6);
                ObjSet(0xf2c, 1, 0x190, 0);
                ObjSet(0xf2c, 0x17, 0, -6);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 0xe, 0, -1, -1, -1);
                WaitSyncUnit(0xe);
                WaitSyncCounter(0xf);
                ObjSet(0xe, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xe, 3, 0, 0);
                ObjSet(5, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(5, 3, 0, 0);
                WaitSyncUnit(0xf2c);
                WaitSyncCounter(0xa);
                ObjSet(0xe, 0xe, 2, 0);
                Routine_SoundEffect(0x3b6);
                WaitSyncCounter(0xf);
                Routine_SoundEffect(0x3bb);
                ObjSet(0xf2c, 0xe, 7, 0);
                ObjSet(5, 0xe, 2, 0);
                Routine_SoundEffect(0x3b6);
                WaitSyncCounter(0xf);
                Routine_SoundEffect(0x3bb);
                ObjSet(0xf2b, 0xe, 7, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf2c, 0xe, 9, 0);
                ObjSet(0xf2c, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xf2b, 0xe, 9, 0);
                ObjSet(0xf2b, 0x1b, 1, 0);
                ObjSet(0xf2c, 0x15, 1, 0);
                ObjSet(0xf2b, 0x15, 1, 0);
                WaitSyncCounter(0x5a);
                ObjSet(0xf2d, 7, 3, 0x14);
                ObjSet(0xf2e, 7, 4, 0x14);
                ObjSet(0xf2f, 7, 5, 0x14);
                ObjSet(0xf34, 7, 3, 0x15);
                ObjSet(0xf35, 7, 4, 0x15);
                ObjSet(0xf36, 7, 5, 0x15);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xf2d, 1, 0xC8, 0);
                    ObjSet(i + 0xf2d, 0x17, 0, -2);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xf34, 1, 0xC8, 0);
                    ObjSet(i + 0xf34, 0x17, 0, -2);
                }
                WaitSyncUnit(0xf36);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1e);
                ObjSet(4, 3, 0, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                TG_setPartyDirection_withRelay(0);
                ObjSet(0xf, 0xf, 0, 0);
                ObjSet(0xf, 0x11, 0x14000, 1);
                ObjSet(0xf, 0x12, 0, 0);
                ObjSet(0xf, 1, 0x258, 0);
                ObjSet(0xf, 0x17, 0, -18);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf, 0, -1, -1, 0xe6);
                Routine_StopSoundEffect(0x275, 0x1e);
                Routine_ShakeScreen(0, 0);
                CameraMove(0x8c, 1, 0xf, 0, -1, 0x2ee, -1);
                WaitSyncUnit(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 0, 4, 0xb, -1, 0x1C2, 0xBE);
                WaitSyncCounter(0x1e);
                ObjSet(0, 3, 2, 0);
                ObjSet(1, 3, 2, 0);
                ObjSet(2, 3, 2, 0);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(4, 3, 2, 0);
                ObjSet(0xe, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                ObjSet(6, 3, 2, 0);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(0, 3, 4, 0);
                ObjSet(1, 3, 4, 0);
                ObjSet(2, 3, 4, 0);
                ObjSet(3, 3, 4, 0);
                WaitSyncCounter(0xa);
                ObjSet(4, 3, 4, 0);
                ObjSet(0xe, 3, 4, 0);
                ObjSet(5, 3, 4, 0);
                ObjSet(6, 3, 4, 0);
                ObjSet(7, 3, 4, 0);
                ObjSet(0xf, 0x11, 0x4000, 0x5a);
                WaitSyncUnit(0xf);
                WaitSyncCounter(0x5a);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(6);
                WaitSyncCounter(0x3c);
                ObjSet(0xf, 0x11, 0x10000, 0x5a);
                WaitSyncUnit(0xf);
                WaitSyncCounter(0x5a);
                ObjSet(0xf, 0x17, 0, -6);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 5; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0xb);
                Routine_FadeOutAll();
                StartMovie(0xd);
                MTG_BGM_FadeOutAndChange(4);
                PutOnePlanePicUP_LCD(0);
                WaitSyncCounter(0x1e);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                for (i = 0; i < 6; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(4, 1, 0x258, 0);
                ObjSet(4, 0x17, 0, -2);
                WaitSyncCounter(0x28);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x1e);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x1e);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0xd6);
                WaitSyncCounter(0x14);
                Routine_SoundEffect(0x227);
                ObjSet(0x16, 0xe, 4, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                ObjSet(4, 0x1a, 1, 0);
                ObjSet(4, 0xe, 7, 0);
                ObjSet(4, 0x1b, 1, 0);
                ObjSet(4, 1, 0x960, 0);
                ObjSet(4, 0x17, 0, 1);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x1e);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x1e);
                WaitSyncCounter(0x3c);
                Routine_ScreenRGB_OFF();
                WaitSyncUnit(4);
                ObjSet(4, 0xe, 0xa, 0);
                ObjSet(4, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0x1b, 0, 0);
                ObjSet(0x16, 1, 0x12c, 0);
                ObjSet(0x16, 0x17, 0, -2);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 0, 4, 0x12, -1, 0x41A, -1);
                ObjSet(4, 0x1a, 0, 0);
                ObjSet(4, 0x1b, 0, 0);
                ObjSet(0, 3, 2, 0);
                ObjSet(1, 3, 2, 0);
                ObjSet(2, 3, 2, 0);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(4, 3, 2, 0);
                ObjSet(0xe, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                ObjSet(6, 3, 2, 0);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(0, 3, 0, 0);
                ObjSet(1, 3, 0, 0);
                ObjSet(2, 3, 0, 0);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0xf);
                ObjSet(4, 3, 0, 0);
                ObjSet(0xe, 3, 0, 0);
                ObjSet(5, 3, 0, 0);
                ObjSet(6, 3, 0, 0);
                ObjSet(7, 3, 0, 0);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xf2d, 0x17, 0, -1);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xf34, 0x17, 0, -1);
                }
                ObjSet(0xe, 0x1a, 1, 0);
                ObjSet(0xe, 1, 0x96, 0);
                ObjSet(0xe, 0x17, 0, -1);
                ObjSet(5, 0x1a, 1, 0);
                ObjSet(5, 1, 0x96, 0);
                ObjSet(5, 0x17, 0, -1);
                WaitSyncUnit(0xe);
                ObjSet(0xe, 0x1a, 0, 0);
                ObjSet(5, 0x1a, 0, 0);
                WaitSyncCounter(0x3c);
                Routine_SetEvPos(7);
                CameraMoveAndWait(0x1e, 1, 0xf1d, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0xe, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                ObjSet(1, 3, 2, 0);
                ObjSet(3, 3, 2, 0);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(4, 3, 2, 0);
                ObjSet(0, 3, 2, 0);
                ObjSet(2, 3, 2, 0);
                ObjSet(6, 3, 2, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 6; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 0, 5, 0x10, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(0xe, 3, 0, 0);
                WaitSyncCounter(0xf);
                ObjSet(5, 3, 0, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0, 1, 0x190, 0);
                ObjSet(2, 1, 0x190, 0);
                ObjSet(1, 1, 0x190, 0);
                ObjSet(3, 1, 0x190, 0);
                ObjSet(4, 1, 0x190, 0);
                ObjSet(6, 1, 0x190, 0);
                ObjSet(0xe, 1, 0x190, 0);
                ObjSet(5, 1, 0x190, 0);
                ObjSet(7, 1, 0x190, 0);
                ObjSet(0, 0x17, 0xa, 0);
                ObjSet(2, 0x17, 0xa, 0);
                ObjSet(1, 0x17, 0xa, 0);
                ObjSet(3, 0x17, 0xa, 0);
                ObjSet(4, 0x17, 0xa, 0);
                ObjSet(6, 0x17, 0xa, 0);
                ObjSet(0xe, 0x17, 0xa, 0);
                ObjSet(5, 0x17, 0xa, 0);
                ObjSet(7, 0x17, 0xa, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0xf1d, 1, 0x12c, 0);
                ObjSet(0xf1e, 1, 0x12c, 0);
                ObjSet(0xf1f, 1, 0x12c, 0);
                ObjSet(0xf1d, 0x17, 2, 0);
                ObjSet(0xf1e, 0x17, 2, 0);
                ObjSet(0xf1f, 0x17, 2, 0);
                ObjSet(0xf2f, 3, 6, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf2d, 3, 2, 0);
                ObjSet(0xf34, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf2e, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf2f, 3, 4, 0);
                ObjSet(0xf35, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf2f, 3, 2, 0);
                ObjSet(0xf36, 3, 2, 0);
                WaitSyncCounter(0x1e);
                Routine_FadeOutAllWithMoveByCount(0x28);
                MTG_BGM_FadeOutAndChange(0xb);
                WaitSyncCounter(0x3c);
                Routine_SoundEffect(0x280);
                WaitSyncCounter(0x1e);
                StartPictureEvent(0x5b);
                Routine_FadeOutAll();
                SetTitleNameNo(0x12);
                TG_setPartyBeforeWorldmap(9);
                Scenario9_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x3e7);
                Routine_SaveGo();
                EventDurringTitle(0x3e7);
            case 0x3e7:  /* L_020d3594 */
                data_ov000_02051548->h3a = 0xA;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
