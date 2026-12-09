/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void CancelUnitSelect(s32);
s32 CountEnemyUnit(void);
void DeleteTutorialIcon(void);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
u32 GetGameLevelMode(void);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetPlanTimer(void);
s32 GetPosNoByShisetu(s32);
s32 GetUnitStatus(s32);
void GetXZOfUnit(s32, s32 *, s32 *);
void GotoTitleScreen(void);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitResultData(void);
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
void MessageClose(void);
void MessagePut(s32);
void MessagePutAndWait(s32);
void MoveOnClearTimer(void);
void MoveOnPlanTimer(void);
void MovingGameGo(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutHaibokuJouken(void);
void PutOnePlanePicUP_LCD(s32);
void PutSyouriJouken(void);
void *PutTutorialIcon(s32, s32);
void Put__MISSION_START(void);
void RecoverHpOrResourceByPer(s32, s32);
void ReleaseRetryData(void);
void Routine_BGMchange(s32);
void Routine_BGMvolChange(s32, s32);
void Routine_BattleStart(void);
void Routine_CameraFixed(void);
void Routine_CameraFree(void);
void Routine_DeleteEvPos(s32);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_FadeOutAllWithMoveByCount(s32);
s32 Routine_GetPosNoInShisetuIconList(void *);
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
void SetAikyoEffectWithXYZ(s32, s32, s32, void *, s32, s32, s32);
void SetBright3DScreen(s32, s32, s32);
void SetHaibokuJouken(s32);
void SetLogicNoForShipIn(s32, s32);
void SetPlanTimer(s32);
void SetShisetuLevel(s32, s32);
void SetSyouriJouken(s32);
void SetTitleNameNo(s32);
void SetTutorialModeOFF(void);
void SetTutorialModeON(void);
void SetUnitTypeMax(s32, s32, u16);
void SetUpSallyForCharNo(s32, s32);
void ShipUnitSelCanOrNot(s32);
void SiteSwitching(s32);
void StartMovie(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void StopPlanTimer(void);
void TG_BattleRestart(s32, s32);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj(s32);
void TG_partyLookObj_withRelay(s32);
void TG_setElementsBeforeWorldmap(s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void TG_setPartyDirection_withRelay(s32);
void UnitSelCanOrNot(s32, s32);
s32 WaitInShipMode(s32);
void WaitShipInnerToBtlField(void);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCamera(void);
void WaitSyncCase(void);
void WaitSyncCaseWithTwoPara(void);
void WaitSyncCounter(s32);
void WaitSyncMessageEnd(void);
void WaitSyncTouch(void);
s32 WaitSyncTouchOrder(s32);
void WaitSyncTouchXY(s32, s32);
void WaitSyncUnit(s32);
s32 _s32_div_f(s32, u16);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
s32 checkCanSeeUnit(s32);
void delete_SyouriHaibokuJouken(void);
void delete__MISSION_START(s32);
s32 evenOrOdd(s32);
void func_0200fddc(void);
void func_ov007_020d0160(void);
void func_ov007_020d04a8(s32);
s32 func_ov007_020d04f8(void);
s32 func_ov007_020d0544(void);
s32 func_ov007_020d0590(void);
void func_ov007_020d05dc(void);
void func_ov007_020d0658(void);
void func_ov007_020d06bc(void);
void func_ov007_020d0720(void);
void func_ov007_020d0784(void);
void func_ov007_020d07ac(void);
void func_ov007_020d07e8(s32);
void func_ov007_020d0890(s32, s32, s32);
void func_ov007_020d08d0(s32);
void func_ov007_020d090c(s32);
void func_ov007_020d09a0(void);
void func_ov007_020d09bc(void);
void func_ov007_020d09d8(void);
u32 func_ov010_020d0160(void);
void func_ov010_020d04c4(s32);
s32 func_ov010_020d0514(void);
s32 func_ov010_020d0560(void);
s32 func_ov010_020d05ac(void);
void func_ov010_020d05f8(void);
void func_ov010_020d0660(void);
void func_ov010_020d06c8(void);
void func_ov010_020d0734(void);
void func_ov010_020d07a4(void);
void func_ov010_020d0814(void);
void func_ov010_020d08c0(void);
void func_ov014_020d0160(void);
void func_ov014_020d018c(void);
void func_ov014_020d01c8(void);
s32 func_ov014_020d0748(void);
s32 func_ov014_020d0794(void);
s32 func_ov014_020d07e0(void);
void func_ov014_020d082c(void);
void func_ov014_020d08bc(void);
u32 func_ov026_020d0160(void);
s32 func_ov026_020d0690(void);
s32 func_ov026_020d06dc(void);
s32 func_ov026_020d0728(void);
void func_ov026_020d0774(void);
void func_ov026_020d0800(void);
void func_ov026_020d0878(void);
void func_ov026_020d0934(void);
void func_ov026_020d09a0(void);
void func_ov026_020d0a10(s32);
void func_ov026_020d0b9c(s32);
void func_ov032_020d0160(void);
s32 func_ov032_020d04f8(void);
s32 func_ov032_020d0544(void);
s32 func_ov032_020d0590(void);
void func_ov032_020d05dc(void);
void func_ov032_020d067c(void);
void func_ov032_020d0b7c(s32);
void func_ov032_020d0e70(s32);
void func_ov032_020d1044(void);
void func_ov032_020d1ccc(void);
void func_ov032_020d2598(void);
void func_ov032_020d3268(void);
s32 func_ov032_020d3708(void);
s32 func_ov032_020d3d80(void);
void func_ov032_020d3e5c(void);
void func_ov032_020d4190(void);
void func_ov032_020d41fc(void);
void func_ov032_020d4200(void);
void func_ov032_020d426c(void);
void func_ov032_020d42d8(s32);
void func_ov032_020d4354(s32);
void func_ov032_020d4418(s32, s32);
void func_ov032_020d4460(void);

typedef struct {
    s32 w[10];
} W10;
typedef struct {
    u16 v;
} H1;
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
    u8 pad68[0x28];
    s32 w90;
    s32 w94;
    s32 w98;
    s32 w9c;
    u8 pada0[0x8];
    s32 wa8;
    s32 wac;
    s32 wb0;
    u8 padb4[0x1C];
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
extern W10 data_ov032_020d6bcc;
extern H1 data_ov032_020d6b9c[2];

void func_ov032_020d4524(void) {
    W10 C;
    W10 A;
    s32 hpA;
    s32 maxA;
    s32 hpB;
    s32 maxB;
    s32 x1;
    s32 z1;
    s32 x2;
    s32 z2;
    H1 t1;
    H1 t2;
    H1 ha;
    H1 hb;
    s32 u;
    s32 i;
    s32 j;
    s32 n;
    s32 mb;
    s32 ma;
    SceneWork *w;

    A  = data_ov032_020d6bcc;
    ha = data_ov032_020d6b9c[0];
    hb = data_ov032_020d6b9c[1];
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d4650 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x21);
                SetTitleNameNo(0x35);
                TG_eventTitle(0x1b);
                if (data_ov000_02051548->f5) {
                    data_ov000_02051548->w90 = 0x1A;
                }
                Routine_KyotenChange(0x1a);
                WaitSyncCounter(0xa);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0xb);
                StartPictureEvent(0x10e);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x10, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                WaitSyncCounter(0x60);
                for (i = 0; i < 4; i++) {
                    Routine_SetEvPos(i + 1);
                    ObjSet(i + 0xF00, 3, 0, 0);
                    CameraMoveAndWait(0x60, 1, i + 0xF00, 0, -1, -1, -1);
                    ObjSet(i + 0xF00, 0x21, 1, 0);
                    ObjSet(i + 0xF00, 0xe, 0xd, 0);
                    ObjSet(i + 0xF00, 0x1b, 1, 0);
                    WaitSyncUnit(i + 0xF00);
                    ObjSet(i + 0xF00, 0x1b, 0, 0);
                    WaitSyncCounter(0x80);
                }
                CameraMoveAndWait(0x60, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0xae6);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 3, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                StockDataForRetry();
                EventDurringTitle(0xa8c);
            case 0xa8c:  /* L_020d48f8 */
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                data_ov000_02051548->w94 = func_ov032_020d04f8();
                data_ov000_02051548->w98 = func_ov032_020d0544();
                data_ov000_02051548->w9c = func_ov032_020d0590();
                InitializeOtherKuniAndUnit();
                func_ov032_020d0160();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                for (i = 0; i < 8; i++) {
                    Routine_SetEvPos(i);
                }
                KuniNameSet(1, 8);
                WaitSyncCounter(0xa);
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
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xf00, 0x14, 0, 0);
                ObjSet(0xf19, 0x14, 0, 0);
                ObjSet(0xf04, 0x1c, 6, 0xc);
                ObjSet(0xf05, 0x1c, 6, 0xc);
                ObjSet(0xf06, 0x1c, 6, 0xc);
                for (i = 0; i < 4; i++) {
                    ObjSet(i + 0xF00, 0x21, 2, 0);
                }
                CameraMoveAndWait(0x20, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x1d);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x32, 0x1b);
                EventDurringTitle(0xa91);
            case 0xa91:  /* L_020d4b18 */
                GetHpOrResourceAndMax(0xF00, &hpA, &maxA);
                GetHpOrResourceAndMax(0xF19, &hpB, &maxB);
                ma = maxA;
                mb = maxB;
                if (GetUnitStatus(0xF19) == 1 && data_ov000_02051548->w44 == 1) {
                    if (data_ov000_02051548->w40 == 1) {
                        data_ov000_02051548->step = 0xAB4;
                        continue;
                    }
                    data_ov000_02051548->w40  = 1;
                    data_ov000_02051548->step = 0xABE;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    func_ov032_020d4200();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    func_ov032_020d426c();
                }
                func_ov032_020d3e5c();
                if ((GetUnitStatus(0xF01) == 1 || GetUnitStatus(0xF02) == 1 || GetUnitStatus(0xF03) == 1) &&
                    data_ov000_02051548->w48 == 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->step = 0xA96;
                    continue;
                }
                if (hpA <= ma >> 2 && data_ov000_02051548->w4c == 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->step = 0xAA0;
                    continue;
                }
                if (GetUnitStatus(0xF00) == 1 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->step = 0xAA5;
                    continue;
                }
                if (GetPlanTimer() % data_ov000_02051548->w94 == 0 && GetPlanTimer() != 0 && data_ov000_02051548->w44 == 0) {
                    data_ov000_02051548->step = 0xA9B;
                    continue;
                }
                if (hpB <= mb >> 2 && data_ov000_02051548->w50 == 0 && data_ov000_02051548->w44 == 1) {
                    data_ov000_02051548->step = 0xAAF;
                    continue;
                }
                w = data_ov000_02051548;
                if (GetPlanTimer() >= w->wa8 && w->w40 == 1 && w->wac == 0) {
                    w->wac                    = 1;
                    data_ov000_02051548->step = 0xAC3;
                    continue;
                }
                if (GetPlanTimer() % data_ov000_02051548->w98 == 0 && GetPlanTimer() != 0) {
                    w = data_ov000_02051548;
                    if (w->wb0 != GetPlanTimer() && w->w44 == 1 && w->w40 == 0) {
                        w->step = 0xAAA;
                        continue;
                    }
                }
                if (data_ov000_02051548->w44 == 0) {
                    SG_judgeAdvantage(0x1d);
                } else if (data_ov000_02051548->w40 == 0) {
                    SG_judgeAdvantage(0x1e);
                }
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xa96:  /* L_020d4eec */
                MTG_StartEvent();
                if (GetUnitStatus(0xF01) == 1) {
                    u = 0xF01;
                } else if (GetUnitStatus(0xF02) == 1) {
                    u = 0xF02;
                } else if (GetUnitStatus(0xF03) == 1) {
                    u = 0xF03;
                }
                CameraMoveAndWait(0x40, 1, u, 0, -1, -1, -1);
                TG_partyLookObj_withRelay(u);
                WaitSyncCounter(0xc0);
                func_ov032_020d4354(2);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0xaea);
                WaitSyncCounter(0x20);
                func_ov032_020d4354(2);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                func_ov032_020d4354(0);
                WaitSyncCounter(0x20);
                ObjSet(0, 0xe, 0xa, 0);
                ObjSet(0, 0x1b, 1, 0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0xadc);
                WaitSyncCounter(0x20);
                ObjSet(0, 0xe, 0, 0);
                ObjSet(0, 0x1b, 0, 0);
                WaitSyncCounter(0x40);
                func_ov032_020d4418(2, 0x60);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                func_ov032_020d4418(2, (GetUnitStatus(2) == 0 && GetUnitStatus(4) == 0) ? 0x10 : 0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                data_ov000_02051548->w48 = 1;
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xa9b:  /* L_020d50f0 */
                func_ov032_020d1044();
                func_ov032_020d1ccc();
                func_ov032_020d2598();
                func_ov032_020d3268();
                if (func_ov032_020d3708() != 0) {
                    n = 0;
                    MTG_StartEvent();
                    for (i = 0; i < 3; i++) {
                        if (GetUnitStatus(i + 1 + 0xF00) != 0) {
                            ObjSet(i + 1 + 0xF00, 0x21, 1, 0);
                            CameraMoveAndWait(0, 1, i + 1 + 0xF00, 0, -1, -1, -1);
                            ObjSet(i + 1 + 0xF00, 0x26, 0, 0);
                            ObjSet(i + 1 + 0xF00, 0x12, 0, 0);
                            WaitSyncCounter(1);
                            SetAikyoEffectWithXYZ(0xac, i + 1 + 0xF00, 0, 0, 0, 0, 0);
                            ObjSet(i + 1 + 0xF00, 0x15, 1, 0);
                            WaitSyncAikyoEffect(-1, -1);
                            ObjSet(i + 1 + 0xF00, 0x26, 1, 0);
                            ObjSet(i + 1 + 0xF00, 0x13, 0, 0);
                            WaitSyncCounter(0x20);
                            n++;
                        }
                    }
                    cameraTargetIconON();
                    HpBar_Status_IconON();
                    for (i = 0; i < n; i++) {
                        CameraMoveAndWait(0, 1, 0xF00, 0, -1, -1, -1);
                        WaitSyncCounter(0x40);
                        ObjSet(0xF00, 0x1e, 0x12a, 0);
                        ObjSet(0xf00, 0x1f, 1, 0);
                        WaitSyncAikyoEffect(-1, -1);
                    }
                    func_ov032_020d05dc();
                    func_ov032_020d067c();
                    func_ov032_020d0e70(6);
                    func_ov032_020d0e70(7);
                    func_ov032_020d0e70(8);
                    func_ov032_020d0b7c(6);
                    func_ov032_020d0b7c(7);
                    func_ov032_020d0b7c(8);
                    for (i = 0; i < 3; i++) {
                        ObjSet(i + 1 + 0xF00, 0x21, 2, 0);
                    }
                    SetPlanTimer(0);
                    MoveOnPlanTimer();
                    MTG_EndEvent();
                } else {
                    func_ov032_020d05dc();
                    func_ov032_020d067c();
                    func_ov032_020d0e70(6);
                    func_ov032_020d0e70(7);
                    func_ov032_020d0e70(8);
                    func_ov032_020d0b7c(6);
                    func_ov032_020d0b7c(7);
                    func_ov032_020d0b7c(8);
                    for (i = 0; i < 3; i++) {
                        ObjSet(i + 1 + 0xF00, 0x21, 2, 0);
                    }
                    SetPlanTimer(0);
                    MoveOnPlanTimer();
                }
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xaa0:  /* L_020d5418 */
                MTG_StartEvent();
                func_ov032_020d42d8(0xaec);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                data_ov000_02051548->w4c = 1;
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xaa5:  /* L_020d54d4 */
                MTG_StartEvent();
                for (i = 0; i < 0xB; i++) {
                    ObjSet(i, 0x22, 0, 0);
                }
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(0xf00);
                t1 = ha;
                CameraMoveAndWait(0x80, 1, 0xf00, 0, 0x384, 0x1c2, 0xf0);
                RecoverHpOrResourceByPer(0xf00, 0x64);
                ObjSet(0xf00, 3, 0, 0);
                GetXZOfUnit(0xF00, &x1, &z1);
                ObjSet(0xf00, 0x20, 0x3c, 0);
                ObjSet(0xf00, 0x1b, 1, 0);
                WaitSyncUnit(0xf00);
                ObjSet(0xf00, 0x26, 0, 0);
                ObjSet(0xf00, 0x12, 0, 0);
                Routine_SetEvPos(0x1a);
                ObjSet(0xF19, 7, x1, z1);
                ObjSet(0xf19, 0x24, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xaa, 0xF00, 1, &t1, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                Routine_DeleteEvPos(1);
                ObjSet(0xf19, 0x14, 0, 0);
                WaitSyncCounter(0x40);
                MTG_BGM_FadeOutAndChange(0x1e);
                MessagePutAndWait(0xb13);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x80, 1, 0xf19, 0, 0x3e8, 0x2ee, 0xbe);
                if (func_ov032_020d3d80() != 0) {
                    for (i = 0; i < 3; i++) {
                        ObjSet(i + 0xF04, 0x21, 1, 0);
                        CameraMoveAndWait(0, 1, i + 0xF04, 0, -1, -1, -1);
                        WaitSyncCounter(0x30);
                        Routine_ScreenRGB_ON();
                        Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x20);
                        Routine_ScreenRGB_alpha(0x1f, 8, 0x20);
                        WaitSyncCounter(8);
                        ObjSet(i + 0xF04, 0x15, 1, 0);
                        Routine_SoundEffect(0x282);
                        WaitSyncCounter(0x20);
                        Routine_ScreenRGB_rgb(0, 0, 0, 1);
                        Routine_ScreenRGB_alpha(0, 0x1f, 1);
                        WaitSyncCounter(0x10);
                        Routine_ScreenRGB_OFF();
                        WaitSyncCounter(0x20);
                    }
                    HpBar_Status_IconON();
                    CameraMoveAndWait(0x60, 1, 0xf19, 0, -1, -1, -1);
                    WaitSyncCounter(0x40);
                    func_ov032_020d4460();
                    WaitSyncCounter(0x80);
                    for (i = 0; i < 0xB; i++) {
                        if (GetUnitStatus(i) != 1) {
                            ObjSet(i, 0xe, 0xa, 0);
                            ObjSet(i, 0x1b, 1, 0);
                        }
                    }
                    WaitSyncCounter(0x40);
                    HpBar_Status_IconOFF();
                    func_ov032_020d4418(3, 0x80);
                    WaitSyncCounter(0x40);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x10);
                    func_ov032_020d4418(2, (GetUnitStatus(4) == 0 && GetUnitStatus(2) == 0) ? 0x10 : 0x60);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x10);
                    func_ov032_020d4418(4, (GetUnitStatus(3) == 0 && GetUnitStatus(4) == 0) ? 0x10 : 0x60);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x10);
                    func_ov032_020d4418(1, (GetUnitStatus(2) == 0 && GetUnitStatus(1) == 0) ? 0x10 : 0x60);
                    WaitSyncCounter(0x10);
                    MessagePutAndWait(-1);
                    for (i = 0; i < 0xB; i++) {
                        if (GetUnitStatus(i) != 1) {
                            ObjSet(i, 0xe, 0, 0);
                            ObjSet(i, 0x1b, 0, 0);
                        }
                    }
                }
                WaitSyncCounter(0x20);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF04, 0x21, 2, 0);
                }
                ObjSet(0xf19, 0x14, 0, 0);
                data_ov000_02051548->w44 = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                EventDurringTitle(0xaa7);
            case 0xaa7:  /* L_020d5a04 */
                TG_BattleRestart(0x33, 0x1b);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xaaa:  /* L_020d5a38 */
                func_ov032_020d1044();
                func_ov032_020d1ccc();
                func_ov032_020d2598();
                func_ov032_020d3268();
                if (func_ov032_020d3d80() != 0) {
                    ObjSet(0xf04, 0x15, 0, 0);
                    ObjSet(0xf05, 0x15, 0, 0);
                    ObjSet(0xf06, 0x15, 0, 0);
                    func_ov032_020d4460();
                } else {
                    ObjSet(0xf19, 0x1e, 0x12f, 0);
                    ObjSet(0xf19, 0x1f, 1, 0);
                }
                WaitSyncAikyoEffect(-1, -1);
                func_ov032_020d05dc();
                func_ov032_020d067c();
                func_ov032_020d0e70(6);
                func_ov032_020d0e70(7);
                func_ov032_020d0e70(8);
                func_ov032_020d0b7c(6);
                func_ov032_020d0b7c(7);
                func_ov032_020d0b7c(8);
                data_ov000_02051548->wb0 = GetPlanTimer();
                MoveOnPlanTimer();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xaaf:  /* L_020d5b5c */
                MTG_StartEvent();
                func_ov032_020d42d8(0xaed);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                data_ov000_02051548->w50 = 1;
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xabe:  /* L_020d5bcc */
                ObjSet(0xf19, 0x19, 2, 0);
                MTG_StartEvent();
                CameraMoveAndWait(0x80, 1, 0xf19, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0xa92);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x80, 1, 0, 0, 0x3e8, -1, 0xbe);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) != 0) {
                    CameraMoveAndWait(0x60, 1, 1, 0, -1, -1, -1);
                } else {
                    CameraMoveAndWait(0x60, 1, 0xB, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_FadeOutAllByCount(0x10);
                MTG_BGM_FadeOutAndChange(9);
                StartPictureEvent(0x10f);
                MTG_BGM_FadeOutAndChange(0x29);
                StartPictureEvent(0x110);
                Routine_FadeInAllByCount(0x10);
                WaitSyncCounter(0x30);
                if (GetUnitStatus(1) == 0x3) {
                    TG_objLookObj_withRelay(1, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0xaaf);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(0, 1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                RecoverHpOrResourceByPer(0xf19, 1);
                ObjSet(0xf19, 0x1c, 6, 0);
                SetPlanTimer(0);
                data_ov000_02051548->wa8 = GetPlanTimer() + 0x5a;
                MoveOnPlanTimer();
                data_ov000_02051548->w50 = 1;
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xac3:  /* L_020d5e2c */
                MTG_StartEvent();
                WaitSyncCounter(0x10);
                func_ov032_020d4418(4, 0x60);
                MessagePutAndWait(0xb18);
                WaitSyncCounter(0x20);
                func_ov032_020d4418(0, 0x60);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0, 0xf19);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(0, 0xe, 0xa, 0);
                ObjSet(0, 0x1b, 1, 0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                ObjSet(0, 0xe, 0, 0);
                ObjSet(0, 0x1b, 0, 0);
                WaitSyncCounter(0x20);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0xa91;
                continue;
            case 0xab4:  /* L_020d5f48 */
                MTG_StartEvent();
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x60, 1, 0xf19, 0, -1, -1, -1);
                t2 = hb;
                CameraMoveAndWait(0x80, 1, 0xf19, 0, 0x384, 0x1c2, 0xf0);
                ObjSet(0xf19, 3, 0, 0);
                ObjSet(0xf19, 0xe, 0, 0);
                ObjSet(0xf19, 0x1b, 1, 0);
                WaitSyncUnit(0xf19);
                GetXZOfUnit(0xF19, &x2, &z2);
                ObjSet(0xf19, 0x26, 0, 0);
                ObjSet(0xf19, 0x12, 0, 0);
                Routine_SetEvPos(1);
                ObjSet(0xF00, 7, x2, z2);
                ObjSet(0xf00, 0x20, 0x3c, 0);
                ObjSet(0xf00, 0x1b, 1, 0);
                ObjSet(0xf00, 0x24, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xad, 0xF19, 1, &t2, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                Routine_DeleteEvPos(0x1a);
                TG_objLookObj_withRelay(2, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0xab4);
                WaitSyncCounter(0x10);
                ObjSet(0xf00, 0xe, 0, 0);
                ObjSet(0xf00, 0x1b, 0, 0);
                CameraMoveAndWait(0x60, 1, 0, 0, -1, -1, -1);
                TG_objLookObj_withRelay(0, 2);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                if (GetUnitStatus(1) == 3) {
                    CameraMoveAndWait(0x60, 1, 1, 0, -1, -1, -1);
                } else {
                    CameraMoveAndWait(0x60, 1, 0xB, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                Routine_FadeOutAllByCount(0x40);
                StartMovie(0x14);
                ObjSet(0xf00, 0x21, 0, 0);
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MTG_StartLastEvent(0x1b);
                MTG_BGM_FadeOutAndChange(9);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0x1d);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(0x20, 0, 0x15, 0x18, 0x3e8, 0x41a, 0xbe);
                TG_partyLookObj(0x16);
                ObjSet(0xb, 0x11, 2, 0);
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x60);
                Routine_SoundEffect(0x2a0);
                WaitSyncCounter(0x60);
                TG_objLookObj_withRelay(0x16, 4);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0xab9);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 0, 0x16, 0x19, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 0, 0x15, 0x18, -1, -1, -1);
                WaitSyncCounter(0x50);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 0, 0x16, 0x19, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 0, 0x15, 0x18, -1, -1, -1);
                TG_objLookObj_withRelay(0x16, 1);
                WaitSyncCounter(0x80);
                ObjSet(1, 0x17, 0, -1);
                ObjSet(0x16, 0x15, 1, 0);
                Routine_SoundEffect(0x29f);
                WaitSyncUnit(1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x60, 0, 0x16, 0x18, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0xac3);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0x2c);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0x2c, 4);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                TG_setObjDirection_withRelay(0x2c, 0);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0x2c, 4);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x60, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                ObjSet(0x2c, 0x17, 0, -2);
                WaitSyncCounter(0x40);
                MessagePut(-1);
                TG_setPartyDirection_withRelay(4);
                WaitSyncMessageEnd();
                WaitSyncUnit(0x2c);
                ObjSet(0x2c, 0x15, 1, 0);
                WaitSyncCounter(0xc0);
                Routine_SoundEffect(0x2a1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MTG_BGM_FadeOutAndChange(0x2a);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                TG_partyLookObj_withRelay(0);
                WaitSyncCounter(8);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                TG_setObjDirection_withRelay(0, 0);
                WaitSyncCounter(0x10);
                ObjSet(5, 1, 0x190, 0);
                ObjSet(5, 0x17, 0, 1);
                WaitSyncUnit(5);
                ObjSet(5, 0x17, 1, 0);
                WaitSyncUnit(5);
                TG_setObjDirection_withRelay(5, 4);
                ObjSet(5, 2, 0, 0);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(0xb);
                MessagePut(-1);
                ObjSet(0, 1, 0x190, 0);
                ObjSet(0, 0x17, 0, 5);
                WaitSyncUnit(0);
                TG_setObjDirection_withRelay(0, 4);
                ObjSet(0, 2, 0, 0);
                WaitSyncMessageEnd();
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 3, 0, -1, -1, -1);
                TG_objLookObj_withRelay(3, 2);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 3);
                ObjSet(3, 1, 0x190, 0);
                ObjSet(3, 0x17, 1, 0);
                WaitSyncUnit(3);
                ObjSet(3, 0x17, 0, 4);
                WaitSyncUnit(3);
                ObjSet(3, 0x17, 1, 0);
                WaitSyncUnit(3);
                ObjSet(3, 0x17, 0, 1);
                WaitSyncUnit(3);
                TG_setObjDirection_withRelay(3, 4);
                ObjSet(3, 2, 0, 0);
                TG_objLookObj_withRelay(2, 0xb);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(2, 1, 0x190, 0);
                ObjSet(2, 0x17, 2, 0);
                WaitSyncUnit(2);
                ObjSet(2, 0x17, 0, 4);
                WaitSyncUnit(2);
                ObjSet(2, 0x17, 1, 0);
                WaitSyncUnit(2);
                TG_setObjDirection_withRelay(2, 4);
                ObjSet(2, 2, 0, 0);
                CameraMoveAndWait(0x40, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(4, 1, 0x190, 0);
                ObjSet(4, 0x17, -1, 0);
                WaitSyncUnit(4);
                ObjSet(4, 0x17, 0, 4);
                WaitSyncUnit(4);
                ObjSet(4, 0x17, -1, 0);
                WaitSyncUnit(4);
                TG_setObjDirection_withRelay(4, 4);
                ObjSet(4, 2, 0, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(1, 1, 0x190, 0);
                ObjSet(1, 0x17, 1, 0);
                WaitSyncUnit(1);
                ObjSet(1, 0x17, 0, 6);
                WaitSyncUnit(1);
                TG_setObjDirection_withRelay(1, 4);
                ObjSet(1, 2, 0, 0);
                for (i = 0; i < 6; i++) {
                    TG_setObjDirection_withRelay(5, 0);
                }
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Routine_StopSoundEffect(0x2a1, 0x10);
                Routine_FadeOutAllByCount(0x20);
                StartMovie(0x15);
                MTG_BGM_FadeOutAndChange(0x31);
                StartPictureEvent(0x111);
                StartPictureEvent(0x118);
                func_ov032_020d4190();
                func_ov032_020d41fc();
                SetTitleNameNo(0x36);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0xaef);
                Routine_SaveGo();
                EventDurringTitle(0xaef);
            case 0xaef:  /* L_020d6b74 */
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                GotoTitleScreen();
                EndScriptRoutine();
                continue;
        }
    }
}
