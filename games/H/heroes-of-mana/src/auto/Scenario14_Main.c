/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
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
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetLoopFlagForAikyoEffect(s32, s32, s32, s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_setElementsBeforeWorldmap(s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void Scenario14_UnlockMemoEntries(void);
void Scenario14_SetupLevelSettings(void);
void Scenario14_SetEnemyGroupAiMode(s32);
s32 Scenario14_GetLevelParam94(void);
s32 Scenario14_GetLevelParam98(void);
s32 Scenario14_GetLevelParam9C(void);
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
extern Copy7 data_ov019_020d283c;
extern Copy7 data_ov019_020d2858;

void Scenario14_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 hp;
    s32 max;
    s32 i;
    SceneWork *w;

    A = data_ov019_020d283c;
    B = data_ov019_020d2858;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d0714 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(0x11);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0xe, 0);
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_KyotenChange(0xd);
                ObjSet_allclear();
                CameraMoveAndWait(1, 0, 0x19, 0x10, 0x514, 0x460, 0x104);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncCounter(0x1e);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(3, 5, 0x1c, 0xa);
                MessagePutAndWait(0x578);
                WaitSyncCounter(0x1e);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x1e);
                Routine_FadeOutAll();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                ObjSet(0, 7, 1, 0x12);
                ObjSet(1, 7, 1, 0x11);
                ObjSet(2, 7, 2, 0x11);
                ObjSet(4, 7, 2, 0x10);
                ObjSet(3, 7, 1, 0x10);
                ObjSet(0x21, 7, 0xb, 0x15);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(9, 0x15, 0, 0);
                ObjSet(0xa, 0x15, 0, 0);
                ObjSet(0x21, 0x21, 1, 0);
                CameraMoveAndWait(1, 1, 1, 0, 0x3e8, 0x96, 0xbe);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                ObjSet(3, 1, 0xc8, 0);
                ObjSet(2, 1, 0xc8, 0);
                ObjSet(0, 1, 0xc8, 0);
                ObjSet(1, 1, 0xc8, 0);
                ObjSet(4, 1, 0xc8, 0);
                ObjSet(3, 0x17, 0, 2);
                ObjSet(2, 0x17, 0, 2);
                ObjSet(0, 0x17, 0, 2);
                ObjSet(1, 0x17, 0, 2);
                ObjSet(4, 0x17, 0, 2);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                ObjSet(0, 3, 6, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0, 3, 4, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 4; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0, 3, 6, 0);
                ObjSet(2, 3, 6, 0);
                ObjSet(4, 3, 6, 0);
                ObjSet(3, 3, 6, 0);
                WaitSyncCounter(0xf);
                ObjSet(4, 3, 4, 0);
                ObjSet(1, 3, 6, 0);
                ObjSet(3, 0x17, 0, -1);
                ObjSet(2, 0x17, 1, 0);
                WaitSyncUnit(2);
                ObjSet(0, 3, 0, 0);
                ObjSet(2, 3, 4, 0);
                ObjSet(1, 0x17, 1, 0);
                ObjSet(4, 0x17, -1, 0);
                WaitSyncUnit(4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                ObjSet(0, 3, 6, 0);
                ObjSet(1, 3, 6, 0);
                ObjSet(2, 3, 6, 0);
                ObjSet(3, 3, 6, 0);
                ObjSet(4, 3, 6, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(1, 7, 4, 0x14);
                ObjSet(0x21, 1, 0xc8, 0);
                ObjSet(0x21, 0x17, 0, -1);
                WaitSyncUnit(0x21);
                ObjSet(0x21, 0x17, -3, 0);
                WaitSyncUnit(0x21);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                CameraMoveAndWait(0x3c, 1, 1, 0, -1, -1, -1);
                ObjSet(1, 0x17, 1, 0);
                WaitSyncUnit(1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                CameraMoveAndWait(0x1e, 0, 7, 0x15, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 3, 4, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 3, 2, 0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                StockDataForRetry();
                EventDurringTitle(0x578);
            case 0x578:  /* L_020d0e54 */
                InitializeOtherKuniAndUnit();
                Scenario14_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x1b);
                InitializeSiteOfAreaMap();
                data_ov000_02051548->w94 = Scenario14_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario14_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario14_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(1, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x96, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(1, 0x14, 0, 0);
                ObjSet(0x21, 0x14, 0, 0);
                ObjSet(0xf0a, 0x14, 0, 0);
                ObjSet(0xf0b, 0x14, 0, 0);
                ObjSet(0xf0c, 0x14, 0, 0);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x17);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x1c, 0xe);
                EventDurringTitle(0x579);
            case 0x579:  /* L_020d100c */
                if (GetUnitStatus(0) == 0x1) {
                    data_ov000_02051548->step = 0x5d6;
                    continue;
                }
                if (GetUnitStatus(1) == 0x1) {
                    data_ov000_02051548->step = 0x586;
                    continue;
                }
                if (GetUnitStatus(0x21) == 0x1) {
                    data_ov000_02051548->step = 0x5da;
                    continue;
                }
                if (GetClearTimer() > 0x1e && data_ov000_02051548->w40 == 0) {
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0x57a;
                    continue;
                }
                if (GetUnitStatus(0xf0a) == 0x1 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w44  = 1;
                    data_ov000_02051548->step = 0x57c;
                    continue;
                }
                if (GetUnitStatus(0xf0b) == 0x1 && data_ov000_02051548->w48 == 0) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x57e;
                    continue;
                }
                if (GetUnitStatus(0xf0c) == 0x1 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x580;
                    continue;
                }
                GetHpOrResourceAndMax(0x21, &hp, &max);
                if (hp != max && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->w50  = 1;
                    data_ov000_02051548->step = 0x582;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() > w->w94 && w->w50 == 0) {
                    w->w50                    = 1;
                    data_ov000_02051548->step = 0x582;
                    continue;
                }
                GetHpOrResourceAndMax(1, &hp, &max);
                if (hp < max * 25 / 100 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x584;
                    continue;
                }
                SG_judgeAdvantage(0x17);
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x57a:  /* L_020d1364 */
                MTG_StartEvent();
                CameraMoveAndWait(0x3c, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x58c);
                WaitSyncCounter(0xf);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0xf07, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf07, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf07, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0xf07, 0x21, 2, 0);
                EventDurringTitle(0x57b);
            case 0x57b:  /* L_020d148c */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x57c:  /* L_020d1500 */
                MTG_StartEvent();
                ObjSet(0xf0a, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf0a, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x596);
                WaitSyncCounter(0xf);
                ObjSet(0xf0a, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xa);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF13, 0x21, 1, 0);
                }
                CameraMoveAndWait(0x3c, 1, 0xf15, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf15, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0a, 0x21, 2, 0);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF13, 0x21, 2, 0);
                }
                EventDurringTitle(0x57d);
            case 0x57d:  /* L_020d1670 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x57e:  /* L_020d169c */
                MTG_StartEvent();
                ObjSet(0xf0b, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf0b, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x59b);
                WaitSyncCounter(0xf);
                ObjSet(0xf0b, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                WaitSyncCounter(0xa);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF18, 0x21, 1, 0);
                }
                CameraMoveAndWait(0x3c, 1, 0xf1a, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf1a, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0b, 0x21, 2, 0);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF18, 0x21, 2, 0);
                }
                EventDurringTitle(0x57f);
            case 0x57f:  /* L_020d180c */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x580:  /* L_020d1838 */
                MTG_StartEvent();
                ObjSet(0xf0c, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf0c, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x5a0);
                WaitSyncCounter(0xf);
                ObjSet(0xf0c, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF1D, 0x21, 1, 0);
                }
                CameraMoveAndWait(0x3c, 1, 0xf1f, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf1f, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0c, 0x21, 2, 0);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF1D, 0x21, 2, 0);
                }
                EventDurringTitle(0x581);
            case 0x581:  /* L_020d19a8 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x582:  /* L_020d19d4 */
                MTG_StartEvent();
                ObjSet(0x21, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 0xe, 0xa, 0);
                ObjSet(0x21, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x5a5);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 0xe, 0, 0);
                ObjSet(0x21, 0x1b, 0, 0);
                WaitSyncCounter(0x1e);
                Scenario14_SetEnemyGroupAiMode(3);
                ObjSet(0x21, 0x21, 2, 0);
                EventDurringTitle(0x583);
            case 0x583:  /* L_020d1ab4 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x584:  /* L_020d1ae0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(1, 0xe, 0xa, 0);
                ObjSet(1, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x5aa);
                WaitSyncCounter(0xf);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                ObjSet(1, 0xe, 0, 0);
                ObjSet(1, 0x1b, 0, 0);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x585);
            case 0x585:  /* L_020d1bc0 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x579;
                continue;
            case 0x586:  /* L_020d1bec */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x5af);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                MTG_GameOver(0xe, 0x578);
                EventDurringTitle(0x5d6);
            case 0x5d6:  /* L_020d1c58 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x5b4);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x5d7);
            case 0x5d7:  /* L_020d1ca8 */
                MTG_GameOver(0xe, 0x578);
                EventDurringTitle(0x5da);
            case 0x5da:  /* L_020d1cbc */
                MTG_StartEvent();
                ObjSet(0x21, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x21, 0xe, 0xa, 0);
                ObjSet(0x21, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x5b9);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0xe);
                MTG_BGM_FadeOutAndChange(0x23);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 0, 0x17, 0x16, 0x3e8, 0x96, 0xbe);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                WaitSyncCounter(0x5a);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x5a);
                SetAikyoEffectWithXYZ(0xa1, 0, 0, 0, 0x992, 0xc8, 0x866);
                SetLoopFlagForAikyoEffect(0xa1, 0, 1, 0x78);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0x92e, 0, 0x9f6);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0x5a);
                WaitSyncCounter(0x3c);
                SetAikyoEffectWithXYZ(0xa1, 0, 0, 0, 0x866, 0xc8, 0x92e);
                SetLoopFlagForAikyoEffect(0xa1, 0, 1, 0xb4);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0xa1, 0, 0, 0, 0xabe, 0xc8, 0x8ca);
                SetLoopFlagForAikyoEffect(0xa1, 0, 1, 0x96);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMove(0x5a, 0, 0x12, 0x15, 0x3e8, 0x104, 0xf0);
                WaitSyncCounter(0x1e);
                SetLoopFlagForAikyoEffect(0xa1, 0, 0, 0);
                SetLoopFlagForAikyoEffect(0xa2, 0, 0, 0);
                Routine_ShakeScreen(0, 0);
                Routine_StopSoundEffect(0x275, 0x1e);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3c);
                Routine_SetEvPos(5);
                ObjSet(0x32, 0x12, 0, 0);
                ObjSet(0x32, 0x26, 0, 0);
                ObjSet(0x32, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x32, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0, 3, 2, 0);
                ObjSet(2, 3, 2, 0);
                ObjSet(0x21, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(7, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(1, 3, 2, 0);
                ObjSet(4, 3, 2, 0);
                ObjSet(3, 3, 2, 0);
                WaitSyncAikyoEffect(0x96, 0x32);
                ObjSet(0x32, 0x26, 1, 0);
                ObjSet(0x32, 0x13, 0, 0);
                WaitSyncCounter(0x5a);
                Routine_SetEvPos(6);
                ObjSet(0x26, 0x12, 0, 0);
                ObjSet(0x26, 0x26, 0, 0);
                ObjSet(0x26, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xa3, 0x26, 0, 0, 0x14, 0xa, 0x15);
                WaitSyncAikyoEffect(0xa3, 0x26);
                ObjSet(0x26, 0x26, 1, 0);
                ObjSet(0x26, 0x13, 0, 0);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x5a, 1, 0x26, 0, 0x3e8, 0x2ee, 0xf0);
                Routine_SetEvPos(7);
                ObjSet(0x22, 0x24, 0, 1);
                ObjSet(0x22, 0x26, 0, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0x22, 0x17, -1, 0);
                ObjSet(0x22, 0x24, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                ObjSet(0x22, 0x26, 1, 0);
                WaitSyncUnit(0x22);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                Routine_ShakeScreen(1, 0x3c);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0x92e, 0, 0x992);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0x64);
                WaitSyncCounter(0xa);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0x73A, 0, 0x73a);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0x64);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0x9f6, 0, 0x79e);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0xa0);
                WaitSyncCounter(0x14);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0x79e, 0, 0x992);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0x78);
                WaitSyncCounter(0x1e);
                Routine_StopSoundEffect(0x275, 0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 1, 0x190, 0);
                ObjSet(0x21, 0x17, 5, 0);
                CameraMoveAndWait(0x3c, 1, 0x21, 0, 0x3e8, 0x96, 0xbe);
                SetAikyoEffectWithXYZ(0xa2, 0, 0, 0, 0xb86, 0, 0x9f6);
                SetLoopFlagForAikyoEffect(0xa2, 0, 1, 0xb4);
                SetAikyoEffectWithXYZ(0xa1, 0, 0, 0, 0xA5A, 0xc8, 0x866);
                SetLoopFlagForAikyoEffect(0xa1, 0, 1, 0x78);
                WaitSyncCounter(0x1e);
                ObjSet(1, 1, 0x190, 0);
                ObjSet(1, 0x17, 0, 2);
                WaitSyncUnit(1);
                ObjSet(1, 0x17, 2, 0);
                WaitSyncUnit(1);
                WaitSyncCounter(0x78);
                ObjSet(0x21, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(0x21, 3, 2, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x1e, 0, 0x1a, 0x17, -1, -1, -1);
                WaitSyncCounter(0x78);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0x21, 0x17, 4, 0);
                ObjSet(0, 3, 6, 0);
                ObjSet(2, 3, 6, 0);
                ObjSet(7, 3, 6, 0);
                ObjSet(5, 3, 6, 0);
                ObjSet(1, 3, 6, 0);
                ObjSet(4, 3, 6, 0);
                ObjSet(3, 3, 6, 0);
                ObjSet(0x22, 3, 6, 0);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 0, 0, -1, -1, -1);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x78);
                Routine_FadeOutAllWithMoveByCount(0x1e);
                Routine_ShakeScreen(0, 0);
                SetLoopFlagForAikyoEffect(0xa1, 0, 0, 0);
                SetLoopFlagForAikyoEffect(0xa2, 0, 0, 0);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x2b);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1e);
                StartPictureEvent(0x8c);
                ObjSet(0x21, 0x21, 2, 0);
                WaitSyncCounter(0x5a);
                SetTitleNameNo(0x1c);
                Scenario14_UnlockMemoEntries();
                TG_setElementsBeforeWorldmap(0xe);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x5db);
                Routine_SaveGo();
                EventDurringTitle(0x5db);
            case 0x5db:  /* L_020d2804 */
                data_ov000_02051548->h3a = 0xf;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
