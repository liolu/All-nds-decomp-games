/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 CheckAllDeathStatusRect(s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetHpOrResource(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
s32 GetUnitStatusRect(s32, s32);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
s32 MTG_Check_Live_No(s32, s32);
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
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void Scenario4_UnlockMemoEntries(void);
void Scenario4_SetupLevelSettings(void);
void Scenario4_SetEnemyGroupAiMode(s32);
s32 Scenario4_GetLevelParam94(void);
s32 Scenario4_GetLevelParam98(void);
s32 Scenario4_GetLevelParam9C(void);
void Scenario4_RemoveHeroGear(void);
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
extern Copy7 data_ov009_020d28d4;
extern Copy7 data_ov009_020d28f0;

void Scenario4_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 hp;
    s32 max;
    s32 isF;
    s32 i;
    s32 found;
    s32 unit;
    SceneWork *w;

    A = data_ov009_020d28d4;
    B = data_ov009_020d28f0;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d081c */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(4);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(4, 0);
                MTG_BGM_FadeOutAndChange(0x1f);
                StartPictureEvent(0x28);
                Routine_KyotenChange(3);
                ObjSet_allclear();
                SiteSwitching(2);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                ObjSet(1, 7, 8, 0x20);
                ObjSet(0xf10, 7, 0x16, 0xa);
                ObjSet(0xf11, 7, 0xc, 0xe);
                ObjSet(0xf10, 3, 6, 0);
                ObjSet(0xf11, 3, 2, 0);
                for (i = 0; i < 10; i++) {
                    ObjSet(i + 0xF12, 3, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    ObjSet(i + 0xF00, 0x15, 0, 0);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF0D, 0x15, 0, 0);
                }
                WaitSyncCounter(0xa);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(1, 1, 0xf10, 0, 0x3e8, 0xdc, 0xe6);
                WaitSyncCounter(5);
                Routine_FadeInAll();
                WaitSyncCounter(0x1e);
                ObjSet(0xf10, 0x17, 1, 0);
                WaitSyncUnit(0xf10);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x192);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(6, 0x17, -1, 0);
                WaitSyncUnit(6);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf10, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf10, 2);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0x263);
                WaitSyncCounter(0x5a);
                Routine_ScreenRGB_ON();
                Routine_SoundEffect(0x265);
                Routine_ShakeScreen(1, 0x28);
                WaitSyncCounter(0xf);
                Routine_SoundEffect(0x265);
                Routine_ScreenRGB_rgb(0x1f, 0, 0, 0x1e);
                Routine_ScreenRGB_alpha(0x1f, 0x1f, 0x1e);
                WaitSyncCounter(0x28);
                Routine_ScreenRGB_OFF();
                CameraMoveAndWait(0x3c, 0, 0xa, 0xd, -1, -1, -1);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0x266);
                WaitSyncCounter(0x3c);
                Routine_StopSoundEffect(0x266, 0x1e);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, 0x2e4, -1);
                WaitSyncCounter(0x1e);
                ObjSet(6, 3, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x64, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(0xf10, 7, 0x10, 0xa);
                ObjSet(0xf10, 3, 2, 0);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(0x3c, 0, 0xa, 0xd, -1, -1, -1);
                WaitSyncCounter(0x50);
                ObjSet(0xf10, 0x17, -1, 0);
                WaitSyncUnit(0xf10);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 0, 0xa, 0xd, -1, 0xdc, 0xfa);
                WaitSyncCounter(0x3c);
                Routine_SoundEffect(0x265);
                Routine_ShakeScreen(1, 0x28);
                WaitSyncCounter(0xf);
                Routine_SoundEffect(0x265);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0, 0, 0x1e);
                Routine_ScreenRGB_alpha(0x1f, 0x1f, 0x1e);
                WaitSyncCounter(0x28);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x1e);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                WaitSyncUnit(0xf25);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf11, 4);
                ObjSet(0xf25, 1, 0x12c, 0);
                ObjSet(0xf25, 0x17, 1, 0);
                WaitSyncUnit(0xf25);
                ObjSet(0xf11, 0xe, 2, 0);
                Routine_SoundEffect(0x267);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0x227);
                ObjSet(0xf25, 0xe, 7, 0);
                ObjSet(0xf25, 0x1b, 1, 0);
                WaitSyncCounter(0x14);
                ObjSet(0xf25, 0xe, 0xa, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf25, 0xe, 9, 0);
                Routine_SoundEffect(0x268);
                WaitSyncCounter(0x3c);
                ObjSet(0xf11, 3, 3, 0);
                CameraMoveAndWait(0x3c, 1, 0xf10, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, 0x96, 0xbe);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(2, 1, 0x190, 0);
                ObjSet(0, 0x17, 0, -2);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1e);
                ObjSet(2, 1, 0x190, 0);
                ObjSet(2, 0x17, 0, -1);
                WaitSyncUnit(2);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 2, 0, -1, 0x96, -1);
                ObjSet(2, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(2, 3, 0, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(2, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(2, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(2, 0x17, 0, -2);
                WaitSyncUnit(2);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 3, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(3, 1, 0x190, 0);
                ObjSet(3, 0x17, 0, -1);
                WaitSyncUnit(3);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 4, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(4, 1, 0x190, 0);
                ObjSet(4, 0x17, 0, -1);
                WaitSyncUnit(4);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 1, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(1, 1, 0x190, 0);
                ObjSet(1, 0x17, 0, -2);
                WaitSyncUnit(1);
                WaitSyncCounter(0x1e);
                WaitSyncCounter(0x1e);
                StockDataForRetry();
                EventDurringTitle(0x190);
            case 0x190:  /* L_020d1210 */
                InitializeOtherKuniAndUnit();
                Scenario4_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(7);
                SiteSwitching(2);
                data_ov000_02051548->w94 = Scenario4_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario4_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario4_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 4;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_BGM_FadeOutAndChange(0xf);
                MTG_CarisumaPosArrange(&A, &B);
                ObjSet(6, 7, 0x1e, 0xa);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x96, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(6, 0x14, 0, 0);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF0D, 0x14, 0, 0);
                }
                Routine_FadeInAll();
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0xb, 4);
                MoveOnPlanTimer();
                EventDurringTitle(0x191);
            case 0x191:  /* L_020d13b0 */
                found = 0;
                if (GetUnitStatus(0) == 1) {
                    data_ov000_02051548->step = 0x1EE;
                    continue;
                }
                if (GetUnitStatus(0xB) == 0) {
                    data_ov000_02051548->step = 0x1F0;
                    continue;
                }
                if (GetUnitStatusRect(0xF10, 0xF1B) == 0) {
                    data_ov000_02051548->step = 0x1F2;
                    continue;
                }
                for (i = 0; i < 4; i++) {
                    GetHpOrResourceAndMax(i + 0xF00, &hp, &max);
                    if (hp != max && data_ov000_02051548->w40 == 0) {
                        unit                     = i;
                        isF                      = 1;
                        found                    = 1;
                        data_ov000_02051548->w40 = 1;
                    }
                }
                for (i = 0; i < 5; i++) {
                    GetHpOrResourceAndMax(i, &hp, &max);
                    if (hp != max && data_ov000_02051548->w40 == 0) {
                        unit                     = i;
                        found                    = 1;
                        data_ov000_02051548->w40 = 1;
                    }
                }
                if (found == 1) {
                    data_ov000_02051548->step = 0x192;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetPlanTimer() > w->w94 && w->w44 == 0) {
                    w->w44                    = 1;
                    data_ov000_02051548->step = 0x194;
                    continue;
                }
                GetHpOrResourceAndMax(0xF1C, &hp, &max);
                if (hp != max && data_ov000_02051548->w48 == 0) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x196;
                    continue;
                }
                if (GetUnitStatus(6) == 0x1) {
                    data_ov000_02051548->step = 0x198;
                    continue;
                }
                if (GetUnitStatus(0xf08) == 0x1) {
                    data_ov000_02051548->step = 0x19a;
                    continue;
                }
                if (CheckAllDeathStatusRect(0xf0d, 0xf0f) == 0x1) {
                    data_ov000_02051548->step = 0x19c;
                    continue;
                }
                GetHpOrResourceAndMax(0xF08, &hp, &max);
                if (hp < max * 25 / 100 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x19E;
                    continue;
                }
                GetHpOrResourceAndMax(6, &hp, &max);
                if (hp < max * 25 / 100 && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->w50  = 1;
                    data_ov000_02051548->step = 0x1A0;
                    continue;
                }
                if (MTG_Check_Live_No(0xF0D, 0xF0F) < 2 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x1A2;
                    continue;
                }
                if (MTG_Check_Live_No(0xF10, 0xF1B) < 4 && data_ov000_02051548->w58 == 0) {
                    data_ov000_02051548->w58  = 1;
                    data_ov000_02051548->step = 0x1A4;
                    continue;
                }
                SG_judgeAdvantage(0xf);
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x192:  /* L_020d18bc */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                if (isF == 1) {
                    CameraMoveAndWait(0x1E, 1, unit + 0xF00, 0, -1, -1, -1);
                } else {
                    CameraMoveAndWait(0x1E, 1, unit, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1a4);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                Routine_FadeOutAll();
                StartPictureEvent(0x2a);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1a6);
                WaitSyncCounter(0xf);
                EventDurringTitle(0x193);
            case 0x193:  /* L_020d1970 */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x194:  /* L_020d19a0 */
                MTG_StartEvent();
                Routine_SetEvPos(1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf1f, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0xf22, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1ae);
                WaitSyncCounter(0xf);
                Scenario4_SetEnemyGroupAiMode(3);
                EventDurringTitle(0x195);
            case 0x195:  /* L_020d1a2c */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x196:  /* L_020d1a5c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf1c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1b3);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                Routine_FadeOutAll();
                StartPictureEvent(0x2b);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1b9);
                WaitSyncCounter(0xf);
                EventDurringTitle(0x197);
            case 0x197:  /* L_020d1aec */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x198:  /* L_020d1b1c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(6, 0xe, 0xa, 0);
                ObjSet(6, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1bc);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(6, 0xe, 9, 0);
                ObjSet(6, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x199);
            case 0x199:  /* L_020d1bd4 */
                MTG_GameOver(4, 0x190);
                EventDurringTitle(0x19a);
            case 0x19a:  /* L_020d1be8 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 1, 0xf08, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1bd);
                WaitSyncCounter(0xf);
                EventDurringTitle(0x19b);
            case 0x19b:  /* L_020d1c38 */
                MTG_GameOver(4, 0x190);
                EventDurringTitle(0x19c);
            case 0x19c:  /* L_020d1c4c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                for (i = 0; i < 3; i++) {
                    Routine_FadeOutAllByCount(0x14);
                    CameraMoveAndWait(1, 1, i + 0xF0D, 0, -1, -1, -1);
                    WaitSyncCounter(0xA);
                    Routine_FadeInAllByCount(0x14);
                    WaitSyncCounter(0x5A);
                }
                MessagePutAndWait(0x1c2);
                WaitSyncCounter(0xf);
                EventDurringTitle(0x19d);
            case 0x19d:  /* L_020d1cdc */
                MTG_GameOver(4, 0x190);
                EventDurringTitle(0x19e);
            case 0x19e:  /* L_020d1cf0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf08, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1c3);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x19f);
            case 0x19f:  /* L_020d1d48 */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x1a0:  /* L_020d1d78 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(6, 0xe, 0xa, 0);
                ObjSet(6, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x1c4);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(6, 0xe, 0, 0);
                ObjSet(6, 0x1b, 0, 0);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x1a1);
            case 0x1a1:  /* L_020d1e30 */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x1a2:  /* L_020d1e60 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                for (i = 0; i < 3; i++) {
                    if (GetHpOrResource(0xF0D) == 0) {
                        CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, -1, -1);
                        WaitSyncCounter(0x3C);
                    }
                }
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x1c5);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x1a3);
            case 0x1a3:  /* L_020d1f18 */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x1a4:  /* L_020d1f48 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1c6);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x1a5);
            case 0x1a5:  /* L_020d1fa0 */
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x191;
                continue;
            case 0x1ee:  /* L_020d1fd0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1c7);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x1ef);
            case 0x1ef:  /* L_020d2020 */
                MTG_GameOver(4, 0x190);
                EventDurringTitle(0x1f0);
            case 0x1f0:  /* L_020d2034 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x1cc);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x18d);
            case 0x18d:  /* L_020d2084 */
                MTG_GameOver(4, 0x190);
                EventDurringTitle(0x1f2);
            case 0x1f2:  /* L_020d2098 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x1d0);
                WaitSyncCounter(0x3c);
                Scenario4_RemoveHeroGear();
                MTG_StartLastEvent(4);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                ObjSet(0, 7, 0x18, 0xa);
                ObjSet(2, 7, 0x18, 0xb);
                ObjSet(3, 7, 0x17, 8);
                ObjSet(4, 7, 0x17, 0xc);
                ObjSet(1, 7, 0x18, 9);
                ObjSet(6, 7, 0x15, 0xa);
                ObjSet(0xf06, 7, 0x16, 0xc);
                ObjSet(0xf07, 7, 0x16, 9);
                ObjSet(0, 3, 6, 0);
                ObjSet(2, 3, 6, 0);
                ObjSet(3, 3, 6, 0);
                ObjSet(4, 3, 6, 0);
                ObjSet(1, 3, 6, 0);
                ObjSet(6, 3, 6, 0);
                ObjSet(0xf06, 3, 6, 0);
                ObjSet(0xf07, 3, 6, 0);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x1f);
                Routine_FadeInAll();
                WaitSyncCounter(0x1e);
                ObjSet(0, 1, 0x190, 0);
                ObjSet(0, 0x17, 1, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x1d1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0, 3, 4, 0);
                ObjSet(3, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(3, 3, 2, 0);
                ObjSet(2, 3, 4, 0);
                ObjSet(1, 3, 4, 0);
                ObjSet(4, 3, 4, 0);
                ObjSet(0, 3, 2, 0);
                WaitSyncCounter(0xf);
                ObjSet(2, 3, 2, 0);
                ObjSet(4, 3, 2, 0);
                ObjSet(1, 3, 2, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                ObjSet(0, 1, 0xc8, 0);
                ObjSet(0, 0x17, -2, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x78);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(6, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(6, 3, 2, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf06, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xf07, 3, 0, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf06, 1, 0x190, 0);
                ObjSet(0xf06, 0x17, 0, -2);
                WaitSyncUnit(0xf06);
                WaitSyncCounter(0xa);
                ObjSet(0xf06, 3, 2, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                ObjSet(0xf07, 1, 0x190, 0);
                ObjSet(0xf07, 0x17, -1, 0);
                WaitSyncUnit(0xf07);
                WaitSyncCounter(0xa);
                ObjSet(0xf07, 3, 0, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x5a);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                ObjSet(6, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(6, 3, 6, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                ObjSet(6, 3, 4, 0);
                WaitSyncCounter(0x3c);
                ObjSet(6, 3, 6, 0);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 8; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(6, 3, 4, 0);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                Routine_FadeOutAllByCount(0x3c);
                WaitSyncCounter(0x5a);
                MTG_BGM_FadeOutAndChange(0xa);
                WaitSyncCounter(0x78);
                StartPictureEvent(0x29);
                SetTitleNameNo(8);
                Scenario4_UnlockMemoEntries();
                TG_setPartyBeforeWorldmap(4);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x1f3);
                Routine_SaveGo();
                EventDurringTitle(0x1f3);
            case 0x1f3:  /* L_020d282c */
                data_ov000_02051548->h3a = 5;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
