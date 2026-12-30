/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 CountEnemyUnit(void);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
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
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosMode(s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_BattleRestart(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkRectPosCamp(s32, s32, s32, s32, s32);
void Scenario10_UnlockMemoEntries(void);
void Scenario10_SetupLevelSettings(void);
void Scenario10_SetEnemyGroupAiMode(s32);
void Scenario10_SetSecondGroupAiMode(s32);
s32 Scenario10_GetLevelParam94(void);
s32 Scenario10_GetLevelParam98(void);
s32 Scenario10_GetLevelParam9C(void);
void Scenario10_RemoveChar7ItemF4(void);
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
    u8 pad68[0x24];
    u32 b8c_lo : 23;
    u32 b8c_23 : 1;
    u32 b8c_hi : 8;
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
extern Copy7 data_ov015_020d2b78;
extern Copy7 data_ov015_020d2b94;

void Scenario10_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 hp;
    s32 max;
    s32 i;
    SceneWork *w;

    A = data_ov015_020d2b78;
    B = data_ov015_020d2b94;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d0794 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (data_ov000_02051548->f5) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                data_ov000_02051548->b8c_23 = 1;
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(0xb);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0xa, 0);
                MTG_BGM_FadeOutAndChange(0x23);
                StartPictureEvent(0x64);
                Routine_KyotenChange(9);
                ObjSet_allclear();
                Routine_SetEvPos(2);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0xf0e, 0, 0x3e8, 0x96, 0xbe);
                for (i = 0; i < 10; i++) {
                    ObjSet(i + 0xF02, 0x15, 0, 0);
                }
                ObjSet(0xf14, 0x15, 0, 0);
                ObjSet(0xf15, 0x15, 0, 0);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                SiteSwitching(2);
                WaitSyncCounter(0xa);
                for (i = 0; i < 15; i++) {
                    ObjSet(i + 0xF0E, 1, 0xC8, 0);
                    ObjSet(i + 0xF0E, 0x17, 0, -3);
                }
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, 0x1c2, 0xbe);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x99, 0, 0, 0, 0, 0, 0);
                Routine_SoundEffect(0x270);
                WaitSyncUnit(0xf0e);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf0e, 0xe, 0xd, 0);
                ObjSet(0xf0e, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf13, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf13, 0xe, 0xd, 0);
                ObjSet(0xf13, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xf18, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf18, 0xe, 0xd, 0);
                ObjSet(0xf18, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                WaitSyncAikyoEffect(0x99, 0);
                Routine_StopSoundEffect(0x270, 0x1e);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xe, 0, 0);
                ObjSet(0xf0e, 0x1b, 0, 0);
                ObjSet(0xf13, 0xe, 0, 0);
                ObjSet(0xf13, 0x1b, 0, 0);
                ObjSet(0xf18, 0xe, 0, 0);
                ObjSet(0xf18, 0x1b, 0, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x3f2);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf0e, 6);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf0e, 4);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0e, 0x17, 0, -1);
                ObjSet(0xf13, 0x17, 0, -1);
                ObjSet(0xf18, 0x17, 0, -1);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x99, 0, 0, 0, 0, 0, 0);
                Routine_SoundEffect(0x270);
                WaitSyncUnit(0xf18);
                WaitSyncCounter(0x14);
                ObjSet(0xf0e, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf0e, 0xe, 0xd, 0);
                ObjSet(0xf0e, 0x1b, 1, 0);
                WaitSyncCounter(0x14);
                ObjSet(0xf13, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf13, 0xe, 0xd, 0);
                ObjSet(0xf13, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xf18, 0xe, 0xc, 0);
                WaitSyncCounter(0x10);
                ObjSet(0xf18, 0xe, 0xd, 0);
                ObjSet(0xf18, 0x1b, 1, 0);
                WaitSyncCounter(0xa);
                ObjSet(0xf0e, 0x1a, 1, 0);
                ObjSet(0xf0e, 1, 0x96, 0);
                ObjSet(0xf0e, 0x17, 0, 1);
                WaitSyncCounter(0x14);
                ObjSet(0xf13, 0x1a, 1, 0);
                ObjSet(0xf13, 1, 0x96, 0);
                ObjSet(0xf13, 0x17, 0, 1);
                WaitSyncCounter(0x14);
                ObjSet(0xf18, 0x1a, 1, 0);
                ObjSet(0xf18, 1, 0x96, 0);
                ObjSet(0xf18, 0x17, 0, 1);
                WaitSyncAikyoEffect(0x99, 0);
                Routine_StopSoundEffect(0x270, 0x1e);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                SetAikyoEffectWithXYZ(0x99, 0, 0, 0, 0, 0, 0);
                Routine_SoundEffect(0x270);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x9a, 0xf0e, 0, 0, 0, 0, 0);
                WaitSyncCounter(0xa);
                SetAikyoEffectWithXYZ(0x9a, 0xf13, 0, 0, 0, 0, 0);
                WaitSyncCounter(0xa);
                SetAikyoEffectWithXYZ(0x9a, 0xf18, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x3c);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x3c);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    Routine_SoundEffect(0x271);
                    WaitSyncCounter(0xA);
                }
                for (i = 0; i < 15; i++) {
                    ObjSet(i + 0xF0E, 6, 0x3B, 0);
                }
                ObjSet(0xf0e, 0x1b, 0, 0);
                ObjSet(0xf0e, 0x1a, 0, 0);
                ObjSet(0xf0e, 2, 0, 0);
                ObjSet(0xf13, 0x1b, 0, 0);
                ObjSet(0xf13, 0x1a, 0, 0);
                ObjSet(0xf13, 2, 0, 0);
                ObjSet(0xf18, 0x1b, 0, 0);
                ObjSet(0xf18, 0x1a, 0, 0);
                ObjSet(0xf18, 2, 0, 0);
                WaitSyncCounter(0x1e);
                Routine_StopSoundEffect(0x270, 0x1e);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x3c);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x5a, 1, 0xf0e, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x78, 0, 7, 0x1e, -1, -1, -1);
                WaitSyncCounter(0x78);
                Routine_FadeOutAll();
                WaitSyncCounter(0x1e);
                StartPictureEvent(0x65);
                StockDataForRetry();
                EventDurringTitle(0x3e8);
            case 0x3e8:  /* L_020d10a4 */
                InitializeOtherKuniAndUnit();
                Scenario10_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x13);
                SiteSwitching(2);
                data_ov000_02051548->w94 = Scenario10_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario10_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario10_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                data_ov000_02051548->f13 = 3;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(2);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xe, 0x14, 0, 0);
                ObjSet(7, 0x14, 0, 0);
                ObjSet(7, 7, 0x13, 0x22);
                for (i = 0; i < 15; i++) {
                    ObjSet(i + 0xF0E, 6, 0x3B, 0);
                }
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x15);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x15, 0xa);
                EventDurringTitle(0x3e9);
            case 0x3e9:  /* L_020d1260 */
                if (GetUnitStatus(0) == 0x1) {
                    data_ov000_02051548->step = 0x446;
                    continue;
                }
                if (GetUnitStatus(0xb) == 0x0) {
                    data_ov000_02051548->step = 0x448;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() > w->w94 && w->w40 == 0) {
                    w->w40                    = 1;
                    data_ov000_02051548->step = 0x3ea;
                    continue;
                }
                if (CountEnemyUnit() == 0x0 && data_ov000_02051548->w40 == 0) {
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0x3ea;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetClearTimer() > w->w94 + w->w98 && w->w44 == 0) {
                    w->w44                    = 1;
                    data_ov000_02051548->step = 0x3EC;
                    continue;
                }
                GetHpOrResourceAndMax(0xf0d, &hp, &max);
                if (hp != max && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->w50  = 1;
                    data_ov000_02051548->step = 0x3f4;
                    continue;
                }
                if (GetUnitStatus(0xe) == 0x1 && data_ov000_02051548->w48 == 0) {
                    data_ov000_02051548->w48  = 1;
                    data_ov000_02051548->step = 0x3ee;
                    continue;
                }
                if (GetUnitStatus(7) == 0x1 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->w4c  = 1;
                    data_ov000_02051548->step = 0x3f0;
                    continue;
                }
                if (checkRectPosCamp(1, 0x16, 7, 0x16, 9) > 0x0) {
                    data_ov000_02051548->step = 0x3f2;
                    continue;
                }
                if (GetUnitStatus(0x16) == 0x1) {
                    data_ov000_02051548->step = 0x44a;
                    continue;
                }
                if (data_ov000_02051548->w40 == 0) {
                    SG_judgeAdvantage(0x15);
                } else {
                    SG_judgeAdvantage(0x19);
                }
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3ea:  /* L_020d15f0 */
                MTG_StartEvent();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                ObjSet(0x16, 0x14, 0, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x19);
                MessagePutAndWait(0x3fc);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                for (i = 0; i < 15; i++) {
                    ObjSet(i + 0xF1D, 1, 0xC8, 0);
                    ObjSet(i + 0xF1D, 0x17, 0, -1);
                }
                WaitSyncCounter(0x5a);
                WaitSyncCounter(0x1e);
                Routine_SoundEffect(0x270);
                WaitSyncCounter(0x1e);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x3c);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    Routine_SoundEffect(0x271);
                    WaitSyncCounter(0xA);
                }
                for (i = 0; i < 9; i++) {
                    ObjSet(i + 0xF1D, 6, 0x3B, 0);
                }
                WaitSyncCounter(0x5a);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x3c);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                Routine_ScreenRGB_OFF();
                Routine_StopSoundEffect(0x270, 0x1e);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 6, 0x39, 0);
                WaitSyncCounter(1);
                ObjSet(0x16, 0x17, 0, -1);
                WaitSyncCounter(0x5a);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, 0x96, -1);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0xe, 0xe, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0xd6);
                WaitSyncCounter(0x18);
                ObjSet(0x16, 0xe, 0xf, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                Routine_SetEvPos(5);
                ObjSet(0xf2c, 0x12, 0, 0);
                ObjSet(0xf2c, 0x26, 0, 0);
                ObjSet(0xf2c, 0x24, 0, 1);
                WaitSyncCounter(1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf2c, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x9b, 0xf2c, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x9b, 0xf2c);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x9c, 0xf2c, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x9c, 0xf2c);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                SetAikyoEffectWithXYZ(0x9d, 0xf20, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x19);
                ObjSet(0xf20, 6, 0x25, 0);
                SetAikyoEffectWithXYZ(0x9d, 0xf25, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x19);
                ObjSet(0xf25, 6, 0x27, 0);
                SetAikyoEffectWithXYZ(0x9d, 0xf23, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x19);
                ObjSet(0xf23, 6, 0x27, 0);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x3c);
                Routine_ScreenRGB_alpha(0x1f, 0x1f, 0x3c);
                WaitSyncCounter(0x78);
                ObjSet(0x16, 6, 0xd, 0);
                WaitSyncCounter(1);
                ObjSet(0x16, 0xe, 0, 0);
                ObjSet(0x16, 0x1b, 0, 0);
                ObjSet(0xf0e, 6, 0x22, 0);
                ObjSet(0xf13, 6, 0x24, 0);
                ObjSet(0xf18, 6, 0x22, 0);
                ObjSet(0xf12, 6, 0x72, 0);
                ObjSet(0xf17, 6, 0x72, 0);
                ObjSet(0xf1c, 6, 0x72, 0);
                ObjSet(0xf1d, 6, 0x23, 0);
                ObjSet(0xf1e, 6, 0x23, 0);
                ObjSet(0xf1f, 6, 0x23, 0);
                ObjSet(0xf20, 6, 0x25, 0);
                ObjSet(0xf21, 6, 0x25, 0);
                ObjSet(0xf22, 6, 0x25, 0);
                ObjSet(0xf23, 6, 0x27, 0);
                ObjSet(0xf24, 6, 0x27, 0);
                ObjSet(0xf25, 6, 0x27, 0);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF0F, 6, 0x5E, 0);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF14, 6, 0x24, 0);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF19, 6, 0x64, 0);
                }
                Routine_ScreenRGB_rgb(0, 0, 0, 0x3c);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x3c);
                WaitSyncCounter(0x3c);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0xf2c, 0, -1, -1, -1);
                ObjSet(0xf2c, 0x15, 1, 0);
                WaitSyncCounter(0x78);
                for (i = 0; i < 15; i++) {
                    ObjSet(i + 0xF1D, 1, 0xC8, 0);
                    ObjSet(i + 0xF1D, 0x17, 0, -1);
                }
                WaitSyncCounter(0x5a);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                Scenario10_SetEnemyGroupAiMode(3);
                EventDurringTitle(0x3eb);
            case 0x3eb:  /* L_020d1e04 */
                TG_BattleRestart(0x16, 0xa);
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3ec:  /* L_020d1e38 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x406);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                Scenario10_SetSecondGroupAiMode(3);
                ObjSet(0x16, 0x19, 0x1e, 0);
                EventDurringTitle(0x3ed);
            case 0x3ed:  /* L_020d1eac */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3ee:  /* L_020d1ed8 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xe, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x40b);
                WaitSyncCounter(0xf);
                if (GetUnitStatus(5) == 0x3) {
                    MessagePutAndWait(0x40c);
                    WaitSyncCounter(0xf);
                }
                if (data_ov000_02051548->w4c == 0x0) {
                    MessagePutAndWait(0x40d);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                if (data_ov000_02051548->w48 == 1 && data_ov000_02051548->w4c == 1) {
                    CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(0x41f);
                    WaitSyncCounter(0x1e);
                    if (GetUnitStatus(5) == 0x3) {
                        MessagePutAndWait(0x420);
                        WaitSyncCounter(0x1e);
                    }
                    MTG_GameOver(0xa, 0x3e8);
                }
                EventDurringTitle(0x3ef);
            case 0x3ef:  /* L_020d1ff8 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3f0:  /* L_020d2024 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x410);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                if (data_ov000_02051548->w48 == 0x0) {
                    MessagePutAndWait(0x412);
                    WaitSyncCounter(0xf);
                }
                WaitSyncCounter(0x3c);
                if (data_ov000_02051548->w48 == 1 && data_ov000_02051548->w4c == 1) {
                    CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x3c);
                    MessagePutAndWait(0x41f);
                    WaitSyncCounter(0x1e);
                    if (GetUnitStatus(5) == 0x3) {
                        MessagePutAndWait(0x420);
                        WaitSyncCounter(0x1e);
                    }
                    MTG_GameOver(0xa, 0x3e8);
                }
                EventDurringTitle(0x3f1);
            case 0x3f1:  /* L_020d2134 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3f4:  /* L_020d2160 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf0d, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x41a);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                EventDurringTitle(0x3f5);
            case 0x3f5:  /* L_020d21b8 */
                MTG_EndEvent();
                data_ov000_02051548->step = 0x3e9;
                continue;
            case 0x3f2:  /* L_020d21e4 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 0, 0x16, 7, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x415);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                EventDurringTitle(0x3f3);
            case 0x3f3:  /* L_020d2244 */
                MTG_GameOver(0xa, 0x3e8);
                EventDurringTitle(0x446);
            case 0x446:  /* L_020d2258 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x424);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x447);
            case 0x447:  /* L_020d22a8 */
                MTG_GameOver(0xa, 0x3e8);
                EventDurringTitle(0x448);
            case 0x448:  /* L_020d22bc */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x429);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0x449);
            case 0x449:  /* L_020d230c */
                MTG_GameOver(0xa, 0x3e8);
                EventDurringTitle(0x44a);
            case 0x44a:  /* L_020d2320 */
                MTG_StartEvent();
                Scenario10_RemoveChar7ItemF4();
                ObjSet(0x16, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xa, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x42e);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0xa);
                MTG_BGM_FadeOutAndChange(0x22);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0x16, 0, 0x3e8, 0x1c2, 0xbe);
                ObjSet(0x16, 6, 0x39, 0);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xe, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0xd6);
                WaitSyncCounter(0x18);
                ObjSet(0x16, 0xe, 0xf, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                Routine_SoundEffect(0x263);
                for (i = 0; i < 12; i++) {
                    ObjSet(i + 0xF26, 1, 0x1F4, 0);
                    ObjSet(i + 0xF26, 0x17, 0xD, 0);
                    ObjSet(i + 0xF26, 0xF, 0, 0);
                }
                CameraMoveAndWait(0x3c, 0, 0xc, 8, 0x3e8, -1, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(0x3c, 0, 0x14, 8, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 0, 0x14, 8, -1, 0x2EE, -1);
                WaitSyncCounter(0x3c);
                Routine_FadeOutAllWithMoveByCount(0x28);
                ObjSet(0, 5, 0, 0);
                ObjSet(0xf26, 7, 0x21, 0x11);
                ObjSet(0xf27, 7, 0x23, 0x11);
                ObjSet(0xf28, 7, 0x21, 0x10);
                ObjSet(0xf29, 7, 0x22, 0x10);
                ObjSet(0xf2a, 7, 0x21, 0xf);
                ObjSet(0xf2b, 7, 0x23, 0xf);
                CameraMoveAndWait(1, 1, 0x39, 0, -1, 0x41A, -1);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                TG_setObjDirection_withRelay(0x39, 6);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x5a);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                ObjSet(1, 1, 0x12c, 0);
                ObjSet(0, 1, 0x12c, 0);
                ObjSet(1, 0x17, 1, 0);
                WaitSyncCounter(0xf);
                ObjSet(0, 0x17, 1, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0xf);
                ObjSet(0, 0x15, 1, 0);
                ObjSet(1, 0x15, 1, 0);
                ObjSet(0xe, 1, 0x12c, 0);
                ObjSet(0xe, 0x17, 2, 0);
                WaitSyncUnit(0xe);
                WaitSyncCounter(0x1e);
                ObjSet(0xe, 3, 4, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xe, 3, 2, 0);
                WaitSyncCounter(0x3c);
                ObjSet(7, 1, 0xc8, 0);
                ObjSet(7, 0x17, 3, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xe, 3, 0, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xe, 3, 6, 0);
                WaitSyncCounter(0xf);
                ObjSet(0xe, 0x15, 1, 0);
                WaitSyncUnit(7);
                WaitSyncCounter(0x1e);
                ObjSet(7, 3, 0, 0);
                WaitSyncCounter(0xf);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0x5a);
                ObjSet(7, 3, 0, 0);
                WaitSyncCounter(0xf);
                ObjSet(7, 3, 6, 0);
                WaitSyncCounter(0x1e);
                ObjSet(7, 0x15, 1, 0);
                WaitSyncCounter(0x3c);
                ObjSet(0x39, 3, 4, 0);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0x39, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x39, 1, 0x64, 0);
                ObjSet(0x39, 0x17, 0, -5);
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF26, 1, 0x190, 0);
                    ObjSet(i + 0xF26, 0x17, 0, 9);
                }
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(0xb4, 0, 0x22, 0x18, -1, -1, -1);
                Routine_FadeOutAllWithMoveByCount(0x3c);
                ObjSet(0x16, 0x21, 2, 0);
                for (i = 0; i < 12; i++) {
                    ObjSet(i + 0xF26, 0x10, 0, 0);
                }
                ObjSet(0x16, 0x1b, 0, 0);
                SetTitleNameNo(0x14);
                Scenario10_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x44b);
                Routine_SaveGo();
                EventDurringTitle(0x44b);
            case 0x44b:  /* L_020d2b3c */
                data_ov000_02051548->h3a = 0xb;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
