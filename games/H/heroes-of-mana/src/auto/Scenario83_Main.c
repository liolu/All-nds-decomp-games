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
    u8 pad18[0x78];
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
extern Copy7 data_ov088_020d1854;
extern Copy7 data_ov088_020d1838;
void Scenario83_SetupBattle(void);
void Scenario83_SetBossAiOrder(s32);
void Scenario83_ShuffleCheckpoints(s32 *, s32 *, s32 *);
void Scenario83_GiveThreeRandomRewards(s32 *, s32 *, s32 *);

void Scenario83_Main(void) {
    s32 a[8] = {0};
    s32 b[8] = {0};
    s32 c[8] = {0};
    s32 d[8] = {0};
    s32 e[3] = {0};
    Copy7 f  = data_ov088_020d1854;
    Copy7 g  = data_ov088_020d1838;
    s32 i;
    s32 k;
    s32 j;
    s32 x10    = 0;
    s32 var_r8 = 0;
    s32 s0c    = 0;
    s32 var_r9 = 0;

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
                MTG_BGM_FadeOutAndChange(0x24);
                Routine_KyotenChange(0xC);
                ObjSet_allclear();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xA);
                SiteSwitching(1);
                CameraMoveAndWait(1, 1, 2, 0, 0x3E8, 0x41A, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(4, 1, 0xC8, 0);
                ObjSet(2, 0x17, -4, 0);
                ObjSet(4, 0x17, -4, 0);
                Routine_FadeInAllWithMoveByCount(0x5A);
                WaitSyncUnit(2);
                WaitSyncCounter(0x3C);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x206C);
                WaitSyncCounter(0xF);
                for (i = 0; i < 4; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1E);
                TG_objLookObj_withRelay(2, 4);
                WaitSyncCounter(0x1E);
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                TG_setObjDirection_withRelay(2, 2);
                WaitSyncCounter(0xF);
                TG_setObjDirection_withRelay(4, 2);
                WaitSyncCounter(0xF);
                CameraMove(0x78, 0, 0x1B, 3, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_FadeOutAllWithMoveByCount(0x3C);
                ObjSet(2, 2, 0, 0);
                ObjSet(4, 2, 0, 0);
                SiteSwitching(0);
                StockDataForRetry();
                EventDurringTitle(0x206C);
            case 0x206C:
                Routine_KyotenChange(0xC);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario83_SetupBattle();
                j   = 0;
                x10 = 0;
                for (; j < 8; j++) {
                    a[j] = 0;
                    b[j] = 0;
                    c[j] = 0;
                    d[j] = 0;
                }
                var_r8 = 0;
                var_r9 = 0;
                s0c    = 0;
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                SetUpCarisumaSally();
                data_ov000_02051548->f13 = 2;
                SetUpSallyForCharNo(2, 2);
                SetUpSallyForCharNo(4, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&f, &g);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 2, 0, 0x3E8, 0x41A, 0xBE);
                ObjSet(2, 0x14, 0, 0);
                ObjSet(4, 0x14, 0, 0);
                Scenario83_ShuffleCheckpoints(a, b, c);
                i = 8;
                SetPlanTimer(0x168);
                SetGameTimeMax(0x168);
                PutOnOffTimer(1);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x27);
                KuniNameSet(0, 1);
                KuniNameSet(1, i);
                MTG_BattleStart(0x55, 0x3F);
                MoveOnPlanTimer();
                EventDurringTitle(0x206D);
            case 0x206D:
                if (GetClearTimer() > 0x168) {
                    data_ov000_02051548->step = 0x20C8;
                    continue;
                }
                if (GetUnitStatus(2) == 1) {
                    data_ov000_02051548->step = 0x20CA;
                    continue;
                }
                if (GetUnitStatus(4) == 1) {
                    data_ov000_02051548->step = 0x20CC;
                    continue;
                }
                for (i = 0; i < 8; i++) {
                    if (checkRectPosCamp(0, a[i], b[i], a[i] + 3, b[i] + 3) > 0 && d[i] == 0) {
                        s0c    = 1;
                        var_r9 = i;
                        break;
                    }
                }
                if (s0c == 1) {
                    var_r8++;
                    if (var_r8 < 8) {
                        d[var_r9]                 = 1;
                        s0c                       = 0;
                        data_ov000_02051548->step = 0x206E;
                        continue;
                    }
                    data_ov000_02051548->step = 0x20CE;
                    continue;
                }
                if (GetClearTimer() > 0x12C && x10 == 0) {
                    x10 = 1;
                    Scenario83_SetBossAiOrder(3);
                }
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x206D;
                continue;
            case 0x206E:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, a[var_r9], b[var_r9], -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, a[var_r9], b[var_r9], -1, c[var_r9], -1);
                WaitSyncCounter(0x1E);
                switch (var_r8) {
                    case 1:
                        MTG_BecomeDarkScreen();
                        Routine_MessageRect(2, 9, 0x1C, 0xA);
                        MessagePutAndWait(0x2076);
                        WaitSyncCounter(0xF);
                        MTG_ReturnDarkScreen();
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xF);
                        break;
                    case 4:
                        MTG_BecomeDarkScreen();
                        Routine_MessageRect(2, 9, 0x1C, 0xA);
                        MessagePutAndWait(0x2085);
                        WaitSyncCounter(0xF);
                        MTG_ReturnDarkScreen();
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xF);
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xF);
                        break;
                    default:
                        MTG_BecomeDarkScreen();
                        Routine_MessageRect(2, 9, 0x1C, 0xA);
                        MessagePutAndWait(var_r8 * 5 + 0x2071);
                        WaitSyncCounter(0xF);
                        MTG_ReturnDarkScreen();
                        break;
                }
                WaitSyncCounter(0x1E);
                EventDurringTitle(0x206F);
            case 0x206F:
                MTG_EndEvent();
                MoveOnPlanTimer();
                data_ov000_02051548->step = 0x206D;
                continue;
            case 0x20CA:
                MTG_StartEvent();
                PutOnOffTimer(0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x209E);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x20CB);
            case 0x20CB:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x206C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x20CC);
            case 0x20CC:
                MTG_StartEvent();
                PutOnOffTimer(0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x20A3);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x20CD);
            case 0x20CD:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x206C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x20C8);
            case 0x20C8:
                MTG_StartEvent();
                PutOnOffTimer(0);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                ObjSet(0xF0E, 0x21, 1, 0);
                ObjSet(0xF0F, 0x21, 1, 0);
                ObjSet(0xF10, 0x21, 1, 0);
                ObjSet(0xF11, 0x21, 1, 0);
                ObjSet(0xF12, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, -1, -1);
                CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x2099);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x20C9);
            case 0x20C9:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x206C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x20CE);
            case 0x20CE:
                MTG_StartEvent();
                PutOnOffTimer(0);
                CameraMoveAndWait(0x3C, 0, a[i], b[i], -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, a[i], b[i], -1, c[i], -1);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x20A8);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x3C);
                MTG_FreeBattleEnd1();
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(2);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x24);
                CameraMoveAndWait(1, 0, 0x1A, 0x10, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3C);
                for (k = 0; k < 2; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                CameraMove(0x5A, 0, 0x18, 0x12, -1, -1, -1);
                ObjSet(0xF0C, 1, 0x320, 0);
                ObjSet(0xF0D, 1, 0x320, 0);
                ObjSet(0xF0C, 0x17, 0, -3);
                ObjSet(0xF0D, 0x17, 0, -3);
                WaitSyncUnit(0xF0C);
                TG_setObjDirection_withRelay(0xF0C, 6);
                TG_setObjDirection_withRelay(0xF0D, 6);
                WaitSyncCounter(0x1E);
                ObjSet(0xF0C, 0xE, 2, 0);
                ObjSet(0xF0D, 0xE, 2, 0);
                WaitSyncCounter(0xA);
                Routine_ShakeScreen(1, 0x1E);
                Routine_SoundEffect(0x227);
                ObjSet(2, 0xE, 9, 0);
                ObjSet(4, 0xE, 9, 0);
                WaitSyncCounter(0x80);
                ObjSet(2, 0xE, 0x10, 0);
                ObjSet(4, 0xE, 0x10, 0);
                ObjSet(2, 0x1B, 1, 0);
                ObjSet(4, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                Routine_FadeOutAllByCount(0x5A);
                ObjSet(0xF0C, 0x15, 0, 0);
                ObjSet(0xF0D, 0x15, 0, 0);
                CameraMoveAndWait(1, 0, 0x1A, 0x10, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0x5A);
                Routine_FadeInAllByCount(0x5A);
                WaitSyncCounter(0x3C);
                ObjSet(4, 0xE, 0xA, 0);
                ObjSet(4, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                ObjSet(4, 0xE, 0, 0);
                ObjSet(4, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(4, 7);
                WaitSyncCounter(0x3C);
                ObjSet(4, 0x17, 1, 0);
                WaitSyncUnit(4);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0xA);
                ObjSet(4, 0xE, 0xA, 0);
                ObjSet(4, 0x1B, 1, 0);
                WaitSyncCounter(0x3C);
                ObjSet(2, 0xE, 0xA, 0);
                ObjSet(2, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                ObjSet(2, 0xE, 0, 0);
                ObjSet(2, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                ObjSet(4, 0xE, 0, 0);
                ObjSet(4, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(2, 2);
                WaitSyncCounter(0x2D);
                ObjSet(2, 3, 4, 0);
                WaitSyncCounter(0xA);
                ObjSet(2, 3, 6, 0);
                WaitSyncCounter(0x2D);
                TG_setObjDirection_withRelay(2, 4);
                WaitSyncCounter(0x5A);
                for (k = 0; k < 2; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x268);
                ObjSet(2, 0xE, 0xA, 0);
                ObjSet(2, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(4, 1, 0x64, 0);
                ObjSet(4, 0x1A, 1, 0);
                ObjSet(4, 0x17, 0, -1);
                WaitSyncUnit(4);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 8, 0x1C, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Scenario83_GiveThreeRandomRewards(&e[0], &e[1], &e[2]);
                for (i = 0; i < 3; i++) {
                    Routine_MessageRect(2, 5, 0x1C, 0xA);
                    MessagePutAndWait(e[i] + 0x20BC);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1E);
                Routine_FadeOutAllByCount(0x5A);
                EventDurringTitle(0x206C);
                MTG_FreeBattleEnd2(0x53);
                ObjSet(4, 0x1A, 0, 0);
                EndScriptRoutine();
                continue;
        }
    }
}
