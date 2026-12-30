/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetHpOrResource(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_BecomeDarkScreen(void);
void MTG_EndEvent(void);
void MTG_ReturnDarkScreen(void);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePut(s32);
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_CameraFixed(void);
void Routine_CameraFree(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
s32 SetResultMapReferenceRate(void);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCamera(void);
void WaitSyncCounter(s32);
void WaitSyncMessageEnd(void);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
void Scenario11_SetupLevelSettings(void);
s32 Scenario11_GetLevelParam94(void);
s32 Scenario11_GetLevelParam98(void);
s32 Scenario11_GetLevelParam9C(void);
void Scenario11_SetLevelFields6CTo78(void);
void Scenario11_RemoveChar7ItemF4(void);
void Scenario11_UnlockMemoKeyword27(void);
void Scenario11_GameOverUnit0Lost(void);
void Scenario11_GameOverUnit11Lost(void);
void Scenario11_GameOverUnit7Lost(void);
void Scenario11_GameOverUnit14Lost(void);
void Scenario11_VanishUnitWithEffect(s32);
typedef struct {
    s32 w[7];
} Copy7;
typedef struct {
    s32 w[3];
} S3;
typedef struct {
    s32 w[4];
} S4;
typedef struct {
    s32 w[5];
} S5;
typedef struct {
    s32 w[6];
} S6;
typedef struct {
    s32 w[10];
} S10;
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
extern S6 data_ov016_020d2384;
extern S4 data_ov016_020d2360;
extern S3 data_ov016_020d2354;
extern S5 data_ov016_020d2370;
extern S10 data_ov016_020d239c;

void Scenario11_Main(void) {
    S6 C;
    S4 E2;
    S3 F2;
    S5 D2;
    S10 X2;
    S4 E;
    S3 F;
    S5 D;
    S10 X;
    s32 hpA;
    s32 maxA;
    s32 hpB;
    s32 maxB;
    s32 hp1;
    s32 max1;
    s32 hp2;
    s32 max2;
    s32 i;
    s32 k;
    s32 m;
    s32 mB;
    s32 mA;
    s32 m2;
    s32 m1;
    SceneWork *w;
    s32 j;

    C = data_ov016_020d2384;
    E = data_ov016_020d2360;
    F = data_ov016_020d2354;
    D = data_ov016_020d2370;
    X = data_ov016_020d239c;
    j = 0;
    for (;;) {
        switch (data_ov000_02051548->step) {
            default:  /* L_020d0bd8 */
                ReleaseRetryData();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                data_ov000_02051548->b8c_23 = 1;
                Routine_WorldMap2(0xc);
                SetTitleNameNo(0x15);
                TG_eventTitle(0xb);
                InitializeOtherKuniAndUnit();
                Routine_KyotenChange(0xa);
                WaitSyncCounter(0xa);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPosMode(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(1, 0, 0x1c, 0x11, 0x384, 0x1c2, 0xf0);
                WaitSyncCounter(0xa);
                ObjSet(0xf0a, 0x15, 0, 0);
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x60);
                CameraMove(0x1e0, 1, 0, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x20);
                Routine_MessageRect(2, 8, 0x1c, 8);
                MTG_BecomeDarkScreen();
                MessagePutAndWait(0x44c);
                WaitSyncCounter(0x60);
                Routine_MessageRect(2, 8, 0x1c, 8);
                MessagePut(-1);
                WaitSyncCamera();
                WaitSyncCounter(0xf0);
                WaitSyncMessageEnd();
                Routine_MessageRect(2, 8, 0x1c, 8);
                MessagePutAndWait(-1);
                TG_partyLookObj_withRelay(0x21);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x40);
                E2 = E;
                for (i = 0; i < 4; i++) {
                    ObjSet(E2.w[i], 0x21, 1, 0);
                }
                F2 = F;
                for (i = 0; i < 3; i++) {
                    TG_objLookObj_withRelay(F2.w[i], 0);
                }
                CameraMoveAndWait(0xc0, 1, 0x21, 0, 0x30c, 0x96, 0xf0);
                MTG_BGM_FadeOutAndChange(0x17);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0xf0d, 7, 0x11, 0x20);
                TG_objLookObj_withRelay(0xe, 0xf0d);
                ObjSet(0xf0d, 0x21, 1, 0);
                CameraMoveAndWait(0x40, 1, 0xf0d, 0, 0x3e8, 0x2ee, -1);
                ObjSet(0xf0d, 1, 0x4b0, 0);
                ObjSet(0xf0d, 0xc, 0x16, 0);
                WaitSyncUnit(0xf0d);
                Routine_ShakeScreen(1, 0);
                ObjSet(0xf0d, 0x1a, 1, 0);
                ObjSet(0xf0d, 0x17, 0, 2);
                WaitSyncCounter(8);
                Routine_ShakeScreen(0, 0);
                WaitSyncUnit(0xf0d);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0xf0d);
                MessagePutAndWait(-1);
                ObjSet(0xf0d, 1, 0xc8, 0);
                ObjSet(0xf0d, 0x1a, 0, 0);
                CameraMove(0xc0, 0, 0x12, 0x15, -1, -1, -1);
                ObjSet(5, 1, 0x190, 0);
                ObjSet(5, 0xc, 0x16, 0);
                WaitSyncUnit(5);
                ObjSet(5, 0xb, 0x11, 0);
                WaitSyncUnit(5);
                ObjSet(5, 1, 0xc8, 0);
                TG_objLookObj_withRelay(5, 0xf0d);
                WaitSyncCounter(0x10);
                WaitSyncCamera();
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x20, 1, 0xe, 0, -1, -1, -1);
                TG_objLookObj_withRelay(0xe, 7);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 5, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                StockDataForRetry();
                EventDurringTitle(0x44c);
            case 0x44c:  /* L_020d10f0 */
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                InitializeOtherKuniAndUnit();
                Scenario11_SetupLevelSettings();
                ObjSet_allclear();
                data_ov000_02051548->w94 = Scenario11_GetLevelParam94();
                data_ov000_02051548->w98 = Scenario11_GetLevelParam98();
                data_ov000_02051548->w9c = Scenario11_GetLevelParam9C();
                SG_setParty();
                data_ov000_02051548->f13 = 3;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                PutAreaMapUP_LCD();
                for (i = 0, k = j; i < 11; i++) {
                    if (i != 7 && GetUnitStatus(i) == 2) {
                        ObjSet(i, 7, C.w[k], C.w[k + 1]);
                        k += 2;
                        j += 2;
                    }
                }
                ObjSet(0, 0x14, 0, 0);
                ObjSet(7, 0x14, 0, 0);
                ObjSet(0xe, 0x14, 0, 0);
                ObjSet(0x21, 0x14, 0, 0);
                cameraTargetIconON();
                HpBar_Status_IconON();
                KuniNameSet(1, 8);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                D2 = D;
                for (i = 0; i < 5; i++) {
                    ObjSet(D2.w[i], 0x21, 2, 0);
                }
                MTG_BGM_FadeOutAndChange(0x17);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x17, 0xb);
                EventDurringTitle(0x460);
            case 0x460:  /* L_020d12e8 */
                GetHpOrResourceAndMax(0xe, &hp1, &max1);
                GetHpOrResourceAndMax(7, &hp2, &max2);
                m1 = max1;
                m2 = max2;
                GetHpOrResourceAndMax(0xf0d, &hpA, &maxA);
                GetHpOrResourceAndMax(0xf0e, &hpB, &maxB);
                mA = maxA;
                mB = maxB;
                if (GetPlanTimer() >= data_ov000_02051548->w94 || GetUnitStatus(0xf10) == 1 || GetUnitStatus(0xf10) == 0) {
                    data_ov000_02051548->step = 0x488;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario11_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xb) == 1 || GetUnitStatus(0xb) == 0) {
                    Scenario11_GameOverUnit11Lost();
                } else if (GetUnitStatus(7) == 1 || GetUnitStatus(7) == 0) {
                    Scenario11_GameOverUnit7Lost();
                } else if (GetUnitStatus(0xe) == 1 || GetUnitStatus(0xe) == 0) {
                    Scenario11_GameOverUnit14Lost();
                } else {
                    if (hp1 <= m1 >> 2 && data_ov000_02051548->w4c == 0) {
                        data_ov000_02051548->w4c  = 1;
                        data_ov000_02051548->step = 0x465;
                        continue;
                    }
                    if (hp2 <= m2 >> 2 && data_ov000_02051548->w50 == 0) {
                        data_ov000_02051548->w50  = 1;
                        data_ov000_02051548->step = 0x46a;
                        continue;
                    }
                    if (GetUnitStatus(0x21) == 1 && data_ov000_02051548->w48 == 0) {
                        data_ov000_02051548->step = 0x474;
                        continue;
                    }
                    if (GetHpOrResource(0xf0d) <= mA >> 1 && data_ov000_02051548->w40 == 0) {
                        ObjSet(0xf0e, 0x19, 0x22, 0);
                        data_ov000_02051548->w40 = 1;
                        data_ov000_02051548->b0  = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x460;
                        continue;
                    }
                    if (GetHpOrResource(0xf0e) <= mB >> 1 && data_ov000_02051548->w44 == 0) {
                        ObjSet(0xf0f, 0x19, 0x22, 0);
                        data_ov000_02051548->w44 = 1;
                        data_ov000_02051548->b0  = 0;
                        OS_SleepThread(0);
                        data_ov000_02051548->step = 0x460;
                        continue;
                    }
                }
                SG_judgeAdvantage(0x17);
                Scenario11_SetLevelFields6CTo78();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x460;
                continue;
            case 0x474:  /* L_020d1668 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                ObjSet(0x21, 0xe, 0xa, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x49c);
                WaitSyncCounter(0x10);
                ObjSet(0x21, 0x15, 1, 0);
                WaitSyncCounter(0x60);
                data_ov000_02051548->w48 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x460;
                continue;
            case 0x465:  /* L_020d1738 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 0xe, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                ObjSet(0xe, 0xe, 0xa, 0);
                ObjSet(0xe, 0x1b, 1, 0);
                MessagePutAndWait(0x49e);
                WaitSyncCounter(0x10);
                ObjSet(0xe, 0xe, 0, 0);
                ObjSet(0xe, 0x1b, 0, 0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x460;
                continue;
            case 0x46a:  /* L_020d1810 */
                MTG_StartEvent();
                CameraMoveAndWait(0x30, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                ObjSet(7, 0xe, 0xa, 0);
                ObjSet(7, 0x1b, 1, 0);
                MessagePutAndWait(0x49f);
                WaitSyncCounter(0x10);
                ObjSet(7, 0xe, 0, 0);
                ObjSet(7, 0x1b, 0, 0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                data_ov000_02051548->b0 = 0;
                OS_SleepThread(0);
                data_ov000_02051548->step = 0x460;
                continue;
            case 0x488:  /* L_020d1930 */
                MTG_StartEvent();
                SetResultMapReferenceRate();
                Routine_FadeOutAllByCount(0x40);
                ObjSet_allclear();
                WaitSyncCounter(0xa);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(1);
                for (i = 0; i <= 10; i++) {
                    SetUpSallyForCharNo(i, 2);
                }
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(2, 1, 0, 0, -1, 0x1C2, -1);
                ObjSet(0xe, 0x21, 1, 0);
                ObjSet(0xb, 0x21, 1, 0);
                ObjSet(0x21, 0x21, 1, 0);
                ObjSet(0xf11, 0x21, 1, 0);
                for (i = 0; i < 11; i++) {
                    ObjSet(i, 0x21, 1, 0);
                }
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x46a);
                Routine_SetEvPos(2);
                for (i = 0; i < 5; i++) {
                    ObjSet(i + 0xF12, 0x21, 1, 0);
                }
                WaitSyncCounter(0x20);
                X2 = X;
                for (i = 0, m = 0; i < 5; i++) {
                    if (i != 0 && i + 0xF12 != 0xF14) {
                        ObjSet(i + 0xF12, 1, 0x320, 0);
                        CameraMove(0x20, 1, i + 0xF12, 0, -1, -1, -1);
                        ObjSet(i + 0xF12, 0, X2.w[m], X2.w[m + 1]);
                        WaitSyncCamera();
                        WaitSyncCounter(0x60);
                    }
                    m += 2;
                }
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMoveAndWait(0x40, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                ObjSet(7, 0x17, 0, 1);
                TG_partyLookObj_withRelay(7);
                WaitSyncUnit(7);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                MTG_BGM_FadeOutAndChange(0x2b);
                TG_objLookObj_withRelay(0x21, 7);
                TG_objLookObj_withRelay(0xe, 7);
                for (i = 0; i < 5; i++) {
                    TG_objLookObj_withRelay(i + 0xF12, 7);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x40, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x50);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Routine_ShakeScreen(1, 0);
                WaitSyncCounter(0x50);
                TG_setObjDirection_withRelay(0x21, 6);
                WaitSyncCounter(0x28);
                TG_objLookObj_withRelay(0x21, 2);
                WaitSyncCounter(0x40);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 7, 0, -1, 0x2EE, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                Routine_ShakeScreen(0, 0);
                CameraMoveAndWait(0x20, 1, 7, 0, 0x384, 0x2ee, 0x96);
                ObjSet(7, 0x20, 0x34, 0);
                ObjSet(7, 0x1b, 1, 0);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x60, 1, 7, 0, 0x3e8, -1, -1);
                ObjSet(7, 0x26, 0, 0);
                ObjSet(7, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x9e, 7, 0, 0, 0, 0, 0);
                ObjSet(7, 0x20, 0x34, 0);
                WaitSyncCounter(0x21e);
                Scenario11_VanishUnitWithEffect(0xf15);
                WaitSyncAikyoEffect(-1, -1);
                Scenario11_VanishUnitWithEffect(0xf13);
                WaitSyncAikyoEffect(-1, -1);
                Scenario11_VanishUnitWithEffect(0xf16);
                WaitSyncCounter(0x20);
                ObjSet(0xf12, 1, 0xc8, 0);
                ObjSet(0xf14, 1, 0xc8, 0);
                ObjSet(0xf12, 0x15, 0, 0);
                ObjSet(0xf14, 0x15, 0, 0);
                ObjSet(7, 0x26, 1, 0);
                ObjSet(7, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xb3, 7, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x20, 1, 0x21, 0, 0x3e8, 0x1c2, 0xbe);
                ObjSet(7, 0x20, 0x36, 0);
                ObjSet(7, 0x1b, 1, 0);
                ObjSet(7, 0x26, 1, 0);
                ObjSet(7, 0x13, 0, 0);
                ObjSet(0x21, 1, 0x320, 0);
                ObjSet(0x21, 0xf, 0, 0);
                ObjSet(0x21, 0x16, 0xd, 0x1b);
                MessagePutAndWait(-1);
                WaitSyncUnit(0x21);
                ObjSet(0x21, 0x10, 0, 0);
                CameraMoveAndWait(0x20, 1, 0xf11, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                ObjSet(0xf11, 1, 0x320, 0);
                ObjSet(0xf11, 0x11, 0x10000, 0x80);
                ObjSet(0xf11, 0x12, 0, 0);
                CameraMoveAndWait(0x30, 1, 0xf11, 0, -1, -1, -1);
                Routine_CameraFixed();
                ObjSet(0xf11, 0xb, 5, 0);
                WaitSyncUnit(0xf11);
                ObjSet(0xf11, 0x15, 1, 0);
                WaitSyncCounter(0x40);
                Routine_CameraFree();
                CameraMoveAndWait(0x20, 1, 7, 0, -1, -1, -1);
                TG_objLookObj_withRelay(0xe, 7);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(7, 0xe, 0xd, 0);
                ObjSet(7, 0x1b, 1, 0);
                WaitSyncUnit(7);
                ObjSet(7, 0x20, 0x44, 0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                TG_objLookObj_withRelay(1, 1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Scenario11_RemoveChar7ItemF4();
                MTG_StartLastEvent(0xb);
                MTG_BGM_FadeOutAndChange(9);
                ObjSet(0xe, 0x21, 2, 0);
                ObjSet(0x21, 0x21, 2, 0);
                ObjSet(0xb, 0x21, 2, 0);
                for (i = 0; i < 11; i++) {
                    ObjSet(i, 0x21, 2, 0);
                }
                for (i = 0; i < 6; i++) {
                    ObjSet(i + 0xF11, 0x21, 2, 0);
                }
                ObjSet_allclear();
                WaitSyncCounter(0xa);
                ObjSet(7, 0x1b, 0, 0);
                StartPictureEvent(0x6e);
                Scenario11_UnlockMemoKeyword27();
                SetTitleNameNo(0x16);
                TG_setPartyBeforeWorldmap(0xb);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x4af);
                Routine_SaveGo();
                EventDurringTitle(0x4af);
            case 0x4af:  /* L_020d22f4 */
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                data_ov000_02051548->h3a = 0xc;
                data_ov000_02051548->b0  = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
