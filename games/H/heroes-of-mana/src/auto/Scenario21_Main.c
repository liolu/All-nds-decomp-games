/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
u32 GetGameLevelMode(void);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_EndEvent(void);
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
void RecoverHpOrResourceByPer(s32, s32);
void ReleaseRetryData(void);
void Routine_BGMchange(s32);
void Routine_BGMvolChange(s32, s32);
void Routine_CameraFixed(void);
void Routine_CameraFree(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_WorldMap2(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartMovie(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj(s32);
void TG_partyLookObj_withRelay(s32);
void TG_setElementsBeforeWorldmap(s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyDirection_withRelay(s32);
void UnitSelCanOrNot(s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCamera(void);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
void Scenario21_SetupLevelSettings(void);
s32 Scenario21_GetLevelParam94(void);
s32 Scenario21_GetLevelParam98(void);
s32 Scenario21_GetLevelParam9C(void);
void Scenario21_SetLevelFields6CTo78(void);
void Scenario21_UnlockMemoEntries(void);
void Scenario21_GameOverUnit0Lost(void);
void Scenario21_GameOverUnit12Lost(void);
void Scenario21_GameOverWithUnit0Speech(void);
void Scenario21_SummonUnitCutscene(s32);
void Scenario21_BossPhaseCutscene(s32);

typedef struct {
    s32 w[10];
} W10;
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
extern W10 data_ov026_020d35bc;

void Scenario21_Main(void) {
    W10 C;
    W10 A;
    s32 i;
    s32 n;
    s32 r;
    s32 j;
    SceneWork *w;
    SceneWork *x;

    A = data_ov026_020d35bc;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d1124 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x1a);
                SetTitleNameNo(0x29);
                TG_eventTitle(0x15);
                Routine_KyotenChange(0xe);
                WaitSyncCounter(0xa);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                ObjSet(5, 7, 8, 7);
                ObjSet(7, 7, 8, 6);
                ObjSet(8, 7, 7, 6);
                TG_setObjDirection_withRelay(5, 0);
                TG_setObjDirection_withRelay(7, 0);
                TG_setObjDirection_withRelay(8, 0);
                TG_partyLookObj(5);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMove(0x1e, 0, 8, 7, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x21);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x834);
                WaitSyncCounter(0x20);
                ObjSet(5, 0x17, 2, 0);
                WaitSyncUnit(5);
                TG_setObjDirection_withRelay(5, 4);
                ObjSet(5, 0x17, 0, -1);
                WaitSyncUnit(5);
                TG_objLookObj_withRelay(5, 0);
                WaitSyncCounter(0x10);
                ObjSet(7, 0x17, 0, 1);
                WaitSyncUnit(7);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                ObjSet(7, 0x17, 1, 0);
                WaitSyncUnit(7);
                TG_setObjDirection_withRelay(7, 4);
                ObjSet(7, 0x17, 0, -1);
                WaitSyncUnit(7);
                TG_objLookObj_withRelay(7, 0);
                WaitSyncCounter(0x10);
                ObjSet(8, 0x17, 1, 0);
                WaitSyncUnit(8);
                TG_setObjDirection_withRelay(8, 0);
                ObjSet(8, 0x17, 0, 1);
                WaitSyncUnit(8);
                TG_objLookObj_withRelay(8, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(8, 0x17, 2, 0);
                WaitSyncUnit(8);
                TG_setObjDirection_withRelay(8, 0);
                ObjSet(8, 0x17, 0, 1);
                WaitSyncUnit(8);
                TG_objLookObj_withRelay(8, 0);
                TG_partyLookObj_withRelay(8);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                Routine_FadeOutAllByCount(0x60);
                WaitSyncCounter(0x40);
                Routine_BGMvolChange(0, 0x80);
                WaitSyncCounter(0xc0);
                EventDurringTitle(0x839);
            case 0x839:  /* L_020d1440 */
                Routine_BGMchange(7);
                Routine_BGMvolChange(0x64, 1);
                Routine_WorldMap2(0x1b);
                MTG_BGM_FadeOutAndChange(0xc);
                StartPictureEvent(0xd2);
                StartPictureEvent(0xd3);
                Routine_KyotenChange(0x14);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(2);
                Routine_SetEvPos(7);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0x2a, 0x21, 1, 0);
                CameraMoveAndWait(0x1e, 1, 0, 0, 0x5dc, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(8);
                Routine_FadeInAllByCount(0x60);
                CameraMoveAndWait(0x80, 0, 0x1b, 0xb, 0x5dc, 0x2ee, 0xbe);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 0, 0x1b, 0xb, 0x35c, 0x2ee, 0xbe);
                WaitSyncCounter(0x80);
                MessagePutAndWait(0x849);
                TG_partyLookObj_withRelay(0x2a);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(2, 0x2a);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                TG_objLookObj_withRelay(3, 2);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(3, 0x2a);
                CameraMoveAndWait(0x40, 0, 0x1b, 0xb, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 0, 0x1b, 0xb, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(1, 0, 2, 0x60);
                Routine_ScreenRGB_alpha(0x14, 0xa, 0x60);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x40, 1, 0, 0, 0x3e8, -1, -1);
                TG_setPartyDirection_withRelay(2);
                WaitSyncCounter(0x40);
                TG_setPartyDirection_withRelay(0);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x3c);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x3c);
                WaitSyncCounter(0x40);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 0xe, 0x15, -1, -1, -1);
                Routine_SetEvPos(0xd);
                ObjSet(0x22, 0x24, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(0x22);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0x22, 2);
                WaitSyncCounter(0x30);
                TG_setObjDirection_withRelay(0x22, 6);
                WaitSyncCounter(0x60);
                TG_setObjDirection_withRelay(0x22, 5);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0xa);
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF23, 0x21, 1, 0);
                }
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0xf23, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 0xf26, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 0, 0x19, 5, -1, -1, -1);
                WaitSyncCounter(0x80);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(1, 0, 2, 0x60);
                Routine_ScreenRGB_alpha(0x14, 0xa, 0x60);
                WaitSyncCounter(0x20);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x3c);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x3c);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x10);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0xb);
                ObjSet(0x11, 0x21, 1, 0);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x12c, 1, 0x11, 0, 0x384, 0x41a, 0xf0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 0, 0x1b, 0xb, 0x384, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Scenario21_SummonUnitCutscene(8);
                WaitSyncCounter(0x40);
                Scenario21_SummonUnitCutscene(9);
                WaitSyncCounter(0x40);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 0, 0x19, 0xe, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 0x1b, 0xb, 0x3e8, 0x2ee, 0xf0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_FadeOutAllByCount(0x10);
                MTG_BGM_FadeOutAndChange(0x2b);
                StartPictureEvent(0xd4);
                StockDataForRetry();
                EventDurringTitle(0x834);
            case 0x834:  /* L_020d1b88 */
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                data_ov000_02051548->w94 = Scenario21_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario21_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario21_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario21_SetupLevelSettings();
                SG_setParty();
                data_ov000_02051548->f13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(2);
                Routine_SetEvPos(3);
                Routine_SetEvPos(5);
                Routine_SetEvPos(6);
                Routine_SetEvPos(7);
                Routine_SetEvPos(8);
                Routine_SetEvPos(9);
                Routine_SetEvPos(0xa);
                Routine_SetEvPos(0xb);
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
                ObjSet(0x2a, 0x14, 0, 0);
                ObjSet(0x37, 0x14, 0, 0);
                ObjSet(0x38, 0x14, 0, 0);
                CameraMove(0x20, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                ObjSet(0x2a, 0x21, 2, 0);
                ObjSet(0x37, 0x21, 2, 0);
                ObjSet(0x38, 0x21, 2, 0);
                ObjSet(0x11, 0x21, 2, 0);
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF23, 0x21, 2, 0);
                }
                for (i = 0; i < 0xB; i++) {
                    ObjSet(i, 3, 4, 0);
                }
                ObjSet(0x11, 0x1c, 1, 0);
                UnitSelCanOrNot(0xc, 1);
                MTG_BGM_FadeOutAndChange(0x12);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                WaitSyncCounter(0x20);
                if (GetUnitStatus(7) == 3) {
                    CameraMoveAndWait(0x20, 1, 7, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(7, 0);
                } else {
                    CameraMoveAndWait(0x20, 1, 0xC, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x889);
                WaitSyncCounter(0x20);
                if (GetUnitStatus(1) == 3) {
                    CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(1, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                data_ov000_02051548->w5c = data_ov000_02051548->w98 >> 2;
                data_ov000_02051548->w60 = data_ov000_02051548->w98 >> 2;
                data_ov000_02051548->w64 = data_ov000_02051548->w98 >> 2;
                MTG_BattleStart(0x29, 0x15);
                EventDurringTitle(0x83e);
            case 0x83e:  /* L_020d1f88 */
                w = data_ov000_02051548;
                if (data_0203673c->ents[w->side].v.lo >= w->w64 && w->w44 == 1 && w->w48 == 1 && w->w40 != GetPlanTimer()) {
                    w->step = 0x87A;
                    continue;
                }
                x = data_ov000_02051548;
                if (data_0203673c->ents[x->side].v.lo >= x->w60 && w->w44 == 1 && w->w48 == 0) {
                    w = x;
                    if (w->w40 != GetPlanTimer()) {
                        w->step = 0x875;
                        continue;
                    }
                }
                x = data_ov000_02051548;
                if (data_0203673c->ents[x->side].v.lo >= x->w5c && w->w44 == 0) {
                    w->step = 0x870;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario21_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xC) == 1 || GetUnitStatus(0xC) == 0) {
                    Scenario21_GameOverUnit12Lost();
                } else if (GetUnitStatus(0xF0F) == 0 && GetUnitStatus(0xF10) == 0 && GetUnitStatus(0xF11) == 0 &&
                           GetUnitStatus(0xF12) == 0 && GetUnitStatus(0xF13) == 0 && GetUnitStatus(0xF14) == 0 &&
                           GetUnitStatus(0xF15) == 0 && GetUnitStatus(0xF16) == 0) {
                    Scenario21_GameOverWithUnit0Speech();
                }
                n = 0;
                for (i = 0; i < 8; i++) {
                    if (GetUnitStatus(i + 0xF0F) == 1 || GetUnitStatus(i + 0xF0F) == 0) {
                        n++;
                    }
                }
                if (n == 7 && data_ov000_02051548->w58 == 0) {
                    data_ov000_02051548->w58  = 1;
                    data_ov000_02051548->step = 0x843;
                    continue;
                }
                if (GetUnitStatus(0x2A) == 1 && data_ov000_02051548->w4c == 0) {
                    data_ov000_02051548->step = 0x848;
                    continue;
                }
                if (GetPlanTimer() % data_ov000_02051548->w94 == 0 && GetPlanTimer() > 0 && data_ov000_02051548->w4c == 1) {
                    data_ov000_02051548->step = 0x852;
                    continue;
                }
                if (GetUnitStatus(0x37) == 1 && data_ov000_02051548->w50 == 0) {
                    data_ov000_02051548->step = 0x85C;
                    continue;
                }
                if (GetPlanTimer() % data_ov000_02051548->w94 == 0 && GetPlanTimer() > 0 && data_ov000_02051548->w44 == 0 &&
                    data_ov000_02051548->w50 == 1) {
                    data_ov000_02051548->step = 0x866;
                    continue;
                }
                if (GetUnitStatus(0x38) == 1 && data_ov000_02051548->w54 == 0) {
                    data_ov000_02051548->step = 0x861;
                    continue;
                }
                if (GetPlanTimer() % data_ov000_02051548->w94 == 0 && GetPlanTimer() > 0 && data_ov000_02051548->w48 == 0 &&
                    data_ov000_02051548->w54 == 1) {
                    data_ov000_02051548->step = 0x86B;
                    continue;
                }
                SG_judgeAdvantage(0x12);
                Scenario21_SetLevelFields6CTo78();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83E;
                continue;
            case 0x870:  /* L_020d248c */
                MTG_StartEvent();
                CameraMoveAndWait(0x40, 1, 0xc, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                if (GetGameLevelMode() == 0) {
                    MessagePutAndWait(0x880);
                } else {
                    MessagePutAndWait(0x9AF);
                }
                WaitSyncCounter(0x10);
                Scenario21_BossPhaseCutscene(0x37);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x9a6);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                data_ov000_02051548->w44 = 1;
                data_ov000_02051548->w40 = GetPlanTimer();
                MoveOnPlanTimer();
                if (GetGameLevelMode() == 0) {
                    data_0203673c->ents[data_ov000_02051548->side].v.lo -= 10;
                } else {
                    data_0203673c->ents[data_ov000_02051548->side].v.lo -= 15;
                }
                EventDurringTitle(0x884);
            case 0x884:  /* L_020d2614 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x875:  /* L_020d265c */
                MTG_StartEvent();
                CameraMoveAndWait(0x40, 1, 0xc, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                if (GetGameLevelMode() == 0) {
                    MessagePutAndWait(0x882);
                } else {
                    MessagePutAndWait(0x9B0);
                }
                WaitSyncCounter(0x10);
                Scenario21_BossPhaseCutscene(0x38);
                ObjSet(0x2a, 0x21, 1, 0);
                ObjSet(0x11, 0x21, 1, 0);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 1, GetUnitStatus(7) != 0 ? 7 : 0xC, 0, 0x3E8, 0x2EE, 0xBE);
                if (GetUnitStatus(0x2A) != 1) {
                    ObjSet(0x2a, 0x1b, 0, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x9a8);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x60, 1, 0x11, 0, 0x384, -1, 0xf0);
                WaitSyncCounter(0x80);
                if (GetUnitStatus(0x2A) != 1) {
                    TG_objLookObj_withRelay(0x2a, 0xc);
                    CameraMoveAndWait(0x60, 1, 0x2a, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x20);
                    ObjSet(0x2a, 0xe, 0xa, 0);
                    ObjSet(0x2a, 0x1b, 1, 0);
                    WaitSyncCounter(0x60);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x40);
                }
                if (GetUnitStatus(1) != 0) {
                    r = 1;
                } else if (GetUnitStatus(7) != 0) {
                    r = 0xC;
                }
                CameraMoveAndWait(0x60, 1, r, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0x20);
                if (GetGameLevelMode() == 0) {
                    MessagePutAndWait(0x9AC);
                } else {
                    MessagePutAndWait(0x9B2);
                }
                if (GetUnitStatus(0x2A) != 1) {
                    ObjSet(0x2a, 0xe, 0, 0);
                    ObjSet(0x2a, 0x1b, 0, 0);
                }
                WaitSyncCounter(0x20);
                ObjSet(0x2a, 0x21, 2, 0);
                ObjSet(0x11, 0x21, 2, 0);
                data_ov000_02051548->w48 = 1;
                data_ov000_02051548->w40 = GetPlanTimer();
                MoveOnPlanTimer();
                if (GetGameLevelMode() == 0) {
                    data_0203673c->ents[data_ov000_02051548->side].v.lo -= 10;
                } else {
                    data_0203673c->ents[data_ov000_02051548->side].v.lo -= 15;
                }
                EventDurringTitle(0x885);
            case 0x885:  /* L_020d29ec */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x848:  /* L_020d2a34 */
                MTG_StartEvent();
                CameraMove(0x30, 1, 0x2a, 0, -1, -1, -1);
                MessagePutAndWait(0x87e);
                WaitSyncCounter(0x30);
                data_ov000_02051548->w4c = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                EventDurringTitle(0x887);
            case 0x887:  /* L_020d2a90 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x852:  /* L_020d2ad8 */
                MTG_StartEvent();
                RecoverHpOrResourceByPer(0x2a, 0x64);
                ObjSet(0x2a, 0xe, 0xa, 0);
                ObjSet(0x2a, 0x1b, 1, 0);
                TG_objLookObj_withRelay(0x2a, 0);
                WaitSyncCounter(0x30);
                CameraMove(0x30, 1, 0x2a, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(0x87f);
                WaitSyncCounter(0x20);
                ObjSet(0x2a, 0xe, 0, 0);
                ObjSet(0x2a, 0x1b, 0, 0);
                data_ov000_02051548->w4c = 0;
                if (GetUnitStatus(0x37) != 1 && GetUnitStatus(0x38) != 1) {
                    MoveOnPlanTimer();
                }
                EventDurringTitle(0x888);
            case 0x888:  /* L_020d2bc4 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x85c:  /* L_020d2c0c */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0x37, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x87a);
                if (GetUnitStatus(0x2A) != 1) {
                    WaitSyncCounter(0x40);
                    MessagePutAndWait(0x88e);
                    WaitSyncCounter(0x10);
                }
                data_ov000_02051548->w50 = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                EventDurringTitle(0x889);
            case 0x889:  /* L_020d2c90 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x866:  /* L_020d2cd8 */
                MTG_StartEvent();
                RecoverHpOrResourceByPer(0x37, 0x64);
                CameraMove(0x30, 1, 0x37, 0, -1, -1, -1);
                ObjSet(0x37, 0xe, 0xc, 0);
                ObjSet(0x37, 0x1b, 1, 0);
                WaitSyncUnit(0x37);
                ObjSet(0x37, 0xe, 0, 0);
                ObjSet(0x37, 0x1b, 0, 0);
                WaitSyncCounter(0x30);
                MessagePutAndWait(0x87b);
                WaitSyncCounter(0x10);
                data_ov000_02051548->w50 = 0;
                if (GetUnitStatus(0x38) != 1) {
                    MoveOnPlanTimer();
                }
                EventDurringTitle(0x88a);
            case 0x88a:  /* L_020d2da8 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x861:  /* L_020d2df0 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0x38, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x87c);
                if (GetUnitStatus(0x2A) != 1) {
                    WaitSyncCounter(0x40);
                    MessagePutAndWait(0x88f);
                    WaitSyncCounter(0x10);
                }
                data_ov000_02051548->w54 = 1;
                SetPlanTimer(0);
                MoveOnPlanTimer();
                EventDurringTitle(0x88b);
            case 0x88b:  /* L_020d2e74 */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x86b:  /* L_020d2ebc */
                MTG_StartEvent();
                RecoverHpOrResourceByPer(0x38, 0x64);
                CameraMove(0x30, 1, 0x38, 0, -1, -1, -1);
                ObjSet(0x38, 0xe, 0xc, 0);
                ObjSet(0x38, 0x1b, 1, 0);
                WaitSyncUnit(0x38);
                ObjSet(0x38, 0xe, 0, 0);
                ObjSet(0x38, 0x1b, 0, 0);
                WaitSyncCounter(0x30);
                MessagePutAndWait(0x87d);
                WaitSyncCounter(0x10);
                data_ov000_02051548->w54 = 0;
                MoveOnPlanTimer();
                EventDurringTitle(0x88c);
            case 0x88c:  /* L_020d2f7c */
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x843:  /* L_020d2fc4 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, GetUnitStatus(7) != 0 ? 7 : 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x88c);
                WaitSyncCounter(0x10);
                EventDurringTitle(0x886);
            case 0x886:  /* L_020d301c */
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x83e;
                continue;
            case 0x87a:  /* L_020d30e0 */
                MTG_BGM_FadeOutAndChange(0x2b);
                MTG_StartEvent();
                WaitSyncCounter(0x10);
                if (GetUnitStatus(2) == 3) {
                    CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(2, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x884);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(4) == 3) {
                    CameraMoveAndWait(0x30, 1, 4, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(4, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMove(0x20, 1, 0xc, 0, -1, -1, -1);
                WaitSyncCamera();
                WaitSyncCounter(0x20);
                if (GetGameLevelMode() == 0) {
                    MessagePutAndWait(-1);
                } else {
                    MessagePutAndWait(0x9B1);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x887);
                WaitSyncCounter(0x10);
                MTG_StartLastEvent(0x15);
                MTG_BGM_FadeOutAndChange(8);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                Routine_SetEvPos(0xb);
                Routine_SetEvPos(0);
                ObjSet(0xf00, 0x15, 0, 0);
                for (i = 0; i < 0xB; i++) {
                    ObjSet(i, 0x15, 0, 0);
                }
                ObjSet(0x11, 7, 0x18, 6);
                ObjSet(0x11, 0x11, 0x8063, 1);
                ObjSet(0xb, 0x11, 0x8063, 1);
                ObjSet(0xc, 0x11, 0x8063, 1);
                ObjSet(0x11, 0x21, 1, 0);
                ObjSet(0x11, 7, 0x1b, 0xb);
                ObjSet(0xb, 7, 0xd, 0x16);
                ObjSet(0xc, 7, 0x11, 0x19);
                ObjSet(0x11, 3, 0x800b, 0);
                ObjSet(0xb, 3, 0x8011, 0);
                ObjSet(0xc, 3, 0x8011, 0);
                CameraMoveAndWait(0x1e, 1, 0x11, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                CameraMove(0x168, 1, 0x11, 0, 0x384, 0x385, 0xdc);
                Routine_FadeInAll();
                WaitSyncCamera();
                WaitSyncCounter(0x60);
                MessagePutAndWait(0x86b);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0xa0, 1, 0xb, 0, 0x4b0, 0x5a, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x80, 1, 0x11, 0, 0x1f4, -1, -1);
                ObjSet(0xb, 0x15, 0, 0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x100, 1, 0x11, 0, -1, -1, 0x118);
                WaitSyncCounter(0x50);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                Routine_CameraFixed();
                CameraMove(0xc0, 1, 0xc, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Routine_FadeOutAllByCount(0x10);
                Routine_CameraFree();
                StartMovie(0x10);
                Routine_BGMvolChange(0, 0x168);
                WaitSyncCounter(0x258);
                Routine_BGMchange(9);
                Routine_BGMvolChange(0x64, 1);
                StartPictureEvent(0xd5);
                Scenario21_UnlockMemoEntries();
                SetTitleNameNo(0x2a);
                TG_setElementsBeforeWorldmap(0x15);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x897);
                Routine_SaveGo();
                EventDurringTitle(0x897);
            case 0x897:  /* L_020d3560 */
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                data_ov000_02051548->h3a = 0x16;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
