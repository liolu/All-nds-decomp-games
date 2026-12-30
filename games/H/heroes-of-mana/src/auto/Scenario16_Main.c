/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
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
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_BGMvolChange(s32, s32);
void Routine_FadeInAll(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_BattleRestart(s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_setElementsBeforeWorldmap(s32);
void TG_setObjDirection_withRelay(s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkCanSeeUnit(s32);
void Scenario16_UnlockMemoEntries(void);
void Scenario16_SetupLevelSettings(void);
s32 Scenario16_GetLevelParam94(void);
s32 Scenario16_GetLevelParam98(void);
s32 Scenario16_GetLevelParam9C(void);
void Scenario16_SetLevelFields6CTo78(void);
void Routine_WorldMap2(s32);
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
extern Copy7 data_ov021_020d2dd8;
extern Copy7 data_ov021_020d2df4;

void Scenario16_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 i;
    s32 idx;
    s32 found;
    SceneWork *w;

    A = data_ov021_020d2dd8;
    B = data_ov021_020d2df4;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d09d4 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(0x13);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0x10, 0);
                MTG_BGM_FadeOutAndChange(0x20);
                Routine_KyotenChange(0xf);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPos(8);
                WaitSyncCounter(0xa);
                ObjSet(0, 7, 0xa, 1);
                ObjSet(1, 7, 9, 1);
                ObjSet(2, 7, 0xa, 2);
                ObjSet(4, 7, 0xa, 0);
                ObjSet(3, 7, 0xb, 1);
                ObjSet(9, 7, 0xb, 2);
                ObjSet(0xd, 7, 9, 2);
                ObjSet(0, 3, 0, 0);
                ObjSet(1, 3, 0, 0);
                ObjSet(2, 3, 0, 0);
                ObjSet(4, 3, 0, 0);
                ObjSet(3, 3, 0, 0);
                ObjSet(9, 3, 0, 0);
                ObjSet(0xd, 3, 0, 0);
                ObjSet(0xf0b, 3, 6, 0);
                ObjSet(0xa, 0x15, 0, 0);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(0xb, 0x15, 0, 0);
                for (i = 0; i < 0xb; i++) {
                    ObjSet(i + 0xf00, 0x15, 0, 0);
                }
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x44c, 0xf0);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                ObjSet(2, 1, 0xc8, 0);
                ObjSet(9, 1, 0xc8, 0);
                ObjSet(0xd, 1, 0xc8, 0);
                ObjSet(0, 1, 0xc8, 0);
                ObjSet(1, 1, 0xc8, 0);
                ObjSet(4, 1, 0xc8, 0);
                ObjSet(3, 1, 0xc8, 0);
                ObjSet(2, 0x17, 0, 3);
                ObjSet(9, 0x17, 0, 3);
                ObjSet(0xd, 0x17, 0, 3);
                ObjSet(0, 0x17, 0, 3);
                ObjSet(1, 0x17, 0, 3);
                ObjSet(4, 0x17, 0, 3);
                ObjSet(3, 0x17, 0, 3);
                ObjSet(0xf21, 0x21, 1, 0);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncUnit(3);
                WaitSyncCounter(0x5a);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(3, 5, 0x1c, 0xa);
                MessagePutAndWait(0x640);
                WaitSyncCounter(0xf);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0, 3, 2, 0);
                ObjSet(2, 3, 2, 0);
                WaitSyncCounter(0xa);
                ObjSet(3, 3, 2, 0);
                ObjSet(9, 3, 2, 0);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 9, 0, -1, -1, -1);
                WaitSyncCounter(0xf);
                ObjSet(9, 3, 0, 0);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                ObjSet(0, 3, 0, 0);
                ObjSet(2, 3, 0, 0);
                WaitSyncCounter(0xa);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x24);
                ObjSet(0xf21, 0x17, 3, 0);
                CameraMoveAndWait(0x3c, 1, 0xf21, 0, -1, -1, -1);
                WaitSyncUnit(0xf21);
                WaitSyncCounter(0xf);
                ObjSet(0xf21, 3, 4, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf21, 3, 6, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf21, 0x17, -3, 0);
                WaitSyncUnit(0xf21);
                WaitSyncCounter(0xf);
                ObjSet(0xf21, 3, 0, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 0x4; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                StockDataForRetry();
                EventDurringTitle(0x640);
            case 0x640:  /* L_020d103c */
                InitializeOtherKuniAndUnit();
                Scenario16_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x1f);
                InitializeSiteOfAreaMap();
                data_ov000_02051548->w94 = Scenario16_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario16_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario16_GetLevelParam9C();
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
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(2, 0x14, 0, 0);
                ObjSet(9, 0x14, 0, 0);
                ObjSet(0xd, 0x14, 0, 0);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0xe);
                KuniNameSet(0, 1);
                KuniNameSet(1, 4);
                MTG_BattleStart(0x1e, 0x10);
                MoveOnPlanTimer();
                EventDurringTitle(0x641);
            case 0x641:
                if (GetUnitStatus(0) == 1) {
                    data_ov000_02051548->step = 0x69E;
                    continue;
                }
                if (GetUnitStatus(0xB) == 0) {
                    data_ov000_02051548->step = 0x6A0;
                    continue;
                }
                for (i = 0; i < 3; i++) {
                    if (checkCanSeeUnit(i + 0xF0B) != 0 && data_ov000_02051548->w40 == 0) {
                        found = 1;
                        idx   = i + 1;
                    }
                }
                if (found == 1 && data_ov000_02051548->w40 == 0) {
                    data_ov000_02051548->w40  = 1;
                    found                     = 0;
                    data_ov000_02051548->step = 0x642;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() > w->w94 && w->w40 == 0) {
                    w->w40                    = 1;
                    found                     = 0;
                    data_ov000_02051548->step = 0x642;
                    continue;
                }
                if (checkCanSeeUnit(0x19) != 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w44  = 1;
                    data_ov000_02051548->step = 0x644;
                    continue;
                }
                if (GetUnitStatus(16) == 1 && data_ov000_02051548->w40 == 1 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w44  = 1;
                    data_ov000_02051548->step = 0x644;
                    continue;
                }
                if (GetUnitStatus(2) == 1 && data_ov000_02051548->w48 == 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x646;
                    continue;
                }
                if (GetUnitStatus(2) == 1 && data_ov000_02051548->w48 == 0 && data_ov000_02051548->w44 == 1) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x648;
                    continue;
                }
                if (GetUnitStatus(9) == 1 && data_ov000_02051548->w4c == 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x64A;
                    continue;
                }
                if (GetUnitStatus(9) == 1 && data_ov000_02051548->w4c == 0 && data_ov000_02051548->w44 == 1) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x64C;
                    continue;
                }
                if (GetUnitStatus(13) == 1 && data_ov000_02051548->w54 == 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x650;
                    continue;
                }
                if (GetUnitStatus(13) == 1 && data_ov000_02051548->w44 == 1 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->w54  = 1;
                    data_ov000_02051548->step = 0x652;
                    continue;
                }
                if (GetUnitStatus(0x19) == 1) {
                    data_ov000_02051548->step = 0x6A2;
                    continue;
                }
                Scenario16_SetLevelFields6CTo78();
                if (data_ov000_02051548->w44 == 0) {
                    SG_judgeAdvantage(0xe);
                } else {
                    SG_judgeAdvantage(0x11);
                }
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x642:
                MTG_StartEvent();
                switch (idx) {
                    case 1:
                        CameraMoveAndWait(0x1e, 1, 0xf0b, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x1e, 1, 0xf0b, 0, -1, 0x41a, -1);
                        break;
                    case 2:
                        CameraMoveAndWait(0x1e, 1, 0xf0c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x1e, 1, 0xf0c, 0, -1, 0x41a, -1);
                        break;
                    case 3:
                        CameraMoveAndWait(0x1e, 1, 0xf0d, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x1e, 1, 0xf0d, 0, -1, 0x41a, -1);
                        break;
                    default:
                        CameraMoveAndWait(0x1e, 1, 0xf0b, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x1e, 1, 0xf0b, 0, -1, 0x41a, -1);
                        break;
                }
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x64a);
                WaitSyncCounter(0xf);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                ObjSet(0x19, 0x14, 0, 0);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x643);
            case 0x643:  /* L_020d182c */
                TG_BattleRestart(0x1f, 0x10);
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x644:  /* L_020d189c */
                MTG_StartEvent();
                ObjSet(0x19, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x1e);
                cameraTargetIconOFF();
                MessagePutAndWait(0x64f);
                WaitSyncCounter(0xf);
                for (i = 0; i < 0x3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0x19, 0);
                WaitSyncCounter(0x1e);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x18, 0, -1, -1, -1);
                MTG_BGM_FadeOutAndChange(7);
                WaitSyncCounter(0x1e);
                ObjSet(0x18, 0x21, 1, 0);
                ObjSet(0xf1a, 0x21, 1, 0);
                ObjSet(0xf1f, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x18, 1, 0x12c, 0);
                ObjSet(0xf1a, 1, 0xc8, 0);
                ObjSet(0xf1f, 1, 0xc8, 0);
                ObjSet(0x18, 0x17, 0, -3);
                ObjSet(0xf1a, 0x17, 0, -3);
                ObjSet(0xf1f, 0x17, 0, -3);
                WaitSyncUnit(0x18);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0x19, 4);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 0x9; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                for (i = 0; i < 0x3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x5a);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                Routine_BGMvolChange(0, 0x3c);
                CameraMoveAndWait(0x3c, 1, 0x18, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x18, 0, 0x384, 0x44c, 0xc8);
                WaitSyncCounter(0x1e);
                ObjSet(0x18, 6, 0x21, 0);
                ObjSet(0x18, 0xe, 0xa, 0);
                ObjSet(0x18, 0x1b, 1, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xa4, 0x18, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x1e);
                TG_objLookObj_withRelay(0xf1a, 0x18);
                TG_objLookObj_withRelay(0xf1f, 0x18);
                WaitSyncCounter(0x10e);
                ObjSet(0x18, 0xe, 0xc, 0);
                WaitSyncCounter(0x28);
                ObjSet(0x18, 0xe, 0, 1);
                ObjSet(0x18, 0x1b, 0, 0);
                WaitSyncCounter(0x14);
                Routine_SoundEffect(0x232);
                WaitSyncCounter(5);
                Routine_SoundEffect(0x232);
                ObjSet(0xf1a, 3, 2, 0);
                ObjSet(0xf1f, 3, 6, 0);
                ObjSet(0xf1a, 0xe, 7, 0);
                ObjSet(0xf1a, 0x1b, 1, 0);
                ObjSet(0xf1f, 0xe, 7, 0);
                ObjSet(0xf1f, 0x1b, 1, 0);
                ObjSet(0xf1a, 1, 0x320, 0);
                ObjSet(0xf1f, 1, 0x320, 0);
                ObjSet(0xf1a, 0x17, -1, 0);
                ObjSet(0xf1f, 0x17, 1, 0);
                WaitSyncCounter(0x14);
                ObjSet(0xf1a, 0xe, 0xa, 0);
                ObjSet(0xf1f, 0xe, 0xa, 0);
                Routine_SoundEffect(0x6c);
                WaitSyncCounter(5);
                Routine_SoundEffect(0x6c);
                Routine_SoundEffect(0x278);
                WaitSyncAikyoEffect(0xa4, 0x18);
                WaitSyncCounter(0xa);
                ObjSet(0x19, 3, 6, 0);
                WaitSyncCounter(0xa);
                ObjSet(0x19, 3, 0, 0);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0xe);
                WaitSyncCounter(0xa);
                for (i = 0; i < 0x3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0x19, 3, 6, 0);
                WaitSyncCounter(0xf);
                ObjSet(0x19, 3, 4, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, 0x3e8, 0x41a, 0xbe);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0xf1a, 0x1b, 0, 0);
                ObjSet(0xf1f, 0x1b, 0, 0);
                ObjSet(0xf1a, 2, 0, 0);
                ObjSet(0xf1f, 2, 0, 0);
                ObjSet(0x18, 0x1c, 1, 0);
                ObjSet(0x19, 0x21, 2, 0);
                ObjSet(0x18, 0x21, 2, 0);
                ObjSet(0xf1a, 0x21, 2, 0);
                ObjSet(0xf1f, 0x21, 2, 0);
                MTG_BGM_FadeOutAndChange(0x11);
                EventDurringTitle(0x645);
            case 0x645:  /* L_020d1fd4 */
                TG_BattleRestart(0x20, 0x10);
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x646:  /* L_020d2008 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x66d);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(2, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x647);
            case 0x647:  /* L_020d207c */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x648:  /* L_020d20a8 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x672);
                WaitSyncCounter(0xf);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                ObjSet(2, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x649);
            case 0x649:  /* L_020d2144 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x64a:  /* L_020d2170 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 9, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x677);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(9, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x64b);
            case 0x64b:  /* L_020d21e4 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x64c:  /* L_020d2210 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 9, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x67c);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(9, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x64d);
            case 0x64d:  /* L_020d2294 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x64e:  /* L_020d22c0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xd, 0xe, 0xa, 0);
                ObjSet(0xd, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x688);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(0xd, 0xe, 0, 0);
                ObjSet(0xd, 0x1b, 0, 0);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x64f);
            case 0x64f:  /* L_020d2378 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x650:  /* L_020d23a4 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x681);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x651);
            case 0x651:  /* L_020d23fc */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x652:  /* L_020d2428 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x686);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x653);
            case 0x653:  /* L_020d2490 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x641;
                continue;
            case 0x69e:  /* L_020d24bc */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x68b);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x573);
            case 0x573:  /* L_020d250c */
                MTG_GameOver(0x10, 0x640);
                EventDurringTitle(0x6a0);
            case 0x6a0:  /* L_020d2520 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x68c);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x575);
            case 0x575:  /* L_020d2570 */
                MTG_GameOver(0x10, 0x640);
                EventDurringTitle(0x6a2);
            case 0x6a2:  /* L_020d2584 */
                MTG_StartEvent();
                ObjSet(0x19, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x19, 0xe, 0xa, 0);
                ObjSet(0x19, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x690);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0x10);
                MTG_BGM_FadeOutAndChange(0x24);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                ObjSet(0x18, 6, 0x1e, 0);
                CameraMoveAndWait(1, 1, 2, 0, 0x3e8, 0x96, 0xbe);
                ObjSet(0x19, 0xe, 0xa, 0);
                ObjSet(0x19, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x19, 0xe, 0, 0);
                ObjSet(0x19, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, 0x3e8, -1, -1);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, 0x3e8, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x19, 0xe, 0xc, 0);
                WaitSyncCounter(0x44);
                Routine_SoundEffect(0xd3);
                WaitSyncCounter(0x42);
                ObjSet(0x19, 0xe, 0xd, 1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x19, 0, 0x320, -1, -1);
                WaitSyncCounter(0x1e);
                Routine_ShakeScreen(1, 0x78);
                Routine_SoundEffect(0x279);
                WaitSyncCounter(5);
                Routine_SoundEffect(0x279);
                SetAikyoEffectWithXYZ(0xa5, 0x19, 0, 0, 0, 0, 0);
                WaitSyncCounter(0xa);
                ObjSet(0x18, 0xe, 0xa, 0);
                ObjSet(0x18, 0x1b, 1, 0);
                WaitSyncAikyoEffect(0xa5, 0x19);
                WaitSyncCounter(0xb4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                CameraMoveAndWait(0x3c, 0, 0x15, 0x20, 0x3e8, 0x1e, 0xfa);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3c);
                Routine_SetEvPos(5);
                ObjSet(0x33, 0x12, 0, 0);
                ObjSet(0x33, 0x26, 0, 0);
                ObjSet(0x33, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x33, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x3c);
                TG_objLookObj_withRelay(0x18, 0x33);
                WaitSyncCounter(0x3c);
                ObjSet(0x18, 0xe, 0, 0);
                ObjSet(0x18, 0x1b, 1, 0);
                WaitSyncAikyoEffect(0x96, 0x33);
                ObjSet(0x33, 0x26, 1, 0);
                ObjSet(0x33, 0x13, 0, 0);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                Routine_SetEvPos(6);
                ObjSet(0x27, 0x12, 0, 0);
                ObjSet(0x27, 0x26, 0, 0);
                ObjSet(0x27, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xa6, 0x27, 0, 0, 0x14, 0xa, 0x15);
                WaitSyncAikyoEffect(0xa6, 0x27);
                ObjSet(0x27, 0x26, 1, 0);
                ObjSet(0x27, 0x13, 0, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                Routine_SetEvPos(7);
                ObjSet(0x22, 0x24, 0, 1);
                ObjSet(0x22, 0x26, 0, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0x22, 0x17, 0, 1);
                ObjSet(0x22, 0x24, 0x1f, 0x1e);
                WaitSyncCounter(0x1e);
                ObjSet(0x26, 0x26, 1, 0);
                WaitSyncUnit(0x22);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                MTG_BGM_FadeOutAndChange(0x31);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x18, 0, 0x3e8, 0x41a, 0xfa);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                TG_objLookObj_withRelay(0x18, 0xd);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 0x2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x1e);
                TG_objLookObj_withRelay(0x18, 0x27);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                TG_objLookObj_withRelay(0x27, 0x18);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 1, 0, 0x3e8, 0x41a, 0xfa);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x2d);
                Routine_FadeOutAllByCount(0x5a);
                ObjSet(0x19, 0x21, 2, 0);
                SetTitleNameNo(0x20);
                Scenario16_UnlockMemoEntries();
                TG_setElementsBeforeWorldmap(0x10);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x6a3);
                Routine_SaveGo();
                EventDurringTitle(0x6a3);
            case 0x6a3:  /* L_020d2da0 */
                data_ov000_02051548->h3a = 0x11;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
