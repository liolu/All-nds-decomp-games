/* compiler: 2.0/sp1p5 */
#include "game_state.h"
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
    s32 battle[3];
} Values3;
typedef struct {
    s32 battle[4];
} Values4;
typedef struct {
    s32 battle[5];
} Values5;
typedef struct {
    s32 battle[6];
} Values6;
typedef struct {
    s32 battle[10];
} Values10;
extern Values6 gScenario11MemberPosTable;
extern Values4 gScenario11SpriteMode1UnitTable;
extern Values3 gScenario11LookUnitTable;
extern Values5 gScenario11SpriteMode2UnitTable;
extern Values10 gScenario11MovePosTable;

void Scenario11_Main(void) {
    Values6 memberPos;
    Values4 mode1Units;
    Values3 lookUnits;
    Values5 mode2Units;
    Values10 movePos;
    Values4 mode1Table;
    Values3 lookTable;
    Values5 mode2Table;
    Values10 movePosTable;
    s32 hpA;
    s32 hpMaxA;
    s32 hpB;
    s32 hpMaxB;
    s32 hp1;
    s32 hpMax1;
    s32 hp2;
    s32 hpMax2;
    s32 i;
    s32 posIndex;
    s32 movePosIndex;
    s32 hpBLimit;
    s32 hpALimit;
    s32 hp2Limit;
    s32 hp1Limit;
    BattleState *battle;
    s32 j;

    memberPos    = gScenario11MemberPosTable;
    mode1Table   = gScenario11SpriteMode1UnitTable;
    lookTable    = gScenario11LookUnitTable;
    mode2Table   = gScenario11SpriteMode2UnitTable;
    movePosTable = gScenario11MovePosTable;
    j            = 0;
    for (;;) {
        switch (gBattle->step) {
            default:  /* L_020d0bd8 */
                ReleaseRetryData();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                gBattle->unk_8C_23 = 1;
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
                mode1Units = mode1Table;
                for (i = 0; i < 4; i++) {
                    ObjSet(mode1Units.battle[i], 0x21, 1, 0);
                }
                lookUnits = lookTable;
                for (i = 0; i < 3; i++) {
                    TG_objLookObj_withRelay(lookUnits.battle[i], 0);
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
                gBattle->scriptTime0 = Scenario11_GetLevelParam94();
                gBattle->scriptTime1 = Scenario11_GetLevelParam98();
                gBattle->scriptTime2 = Scenario11_GetLevelParam9C();
                SG_setParty();
                gBattle->mode_D0_13 = 3;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                PutAreaMapUP_LCD();
                for (i = 0, posIndex = j; i < 11; i++) {
                    if (i != 7 && GetUnitStatus(i) == 2) {
                        ObjSet(i, 7, memberPos.battle[posIndex], memberPos.battle[posIndex + 1]);
                        posIndex += 2;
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
                mode2Units = mode2Table;
                for (i = 0; i < 5; i++) {
                    ObjSet(mode2Units.battle[i], 0x21, 2, 0);
                }
                MTG_BGM_FadeOutAndChange(0x17);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x17, 0xb);
                EventDurringTitle(0x460);
            case 0x460:  /* L_020d12e8 */
                GetHpOrResourceAndMax(0xe, &hp1, &hpMax1);
                GetHpOrResourceAndMax(7, &hp2, &hpMax2);
                hp1Limit = hpMax1;
                hp2Limit = hpMax2;
                GetHpOrResourceAndMax(0xf0d, &hpA, &hpMaxA);
                GetHpOrResourceAndMax(0xf0e, &hpB, &hpMaxB);
                hpALimit = hpMaxA;
                hpBLimit = hpMaxB;
                if (GetPlanTimer() >= gBattle->scriptTime0 || GetUnitStatus(0xf10) == 1 || GetUnitStatus(0xf10) == 0) {
                    gBattle->step = 0x488;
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
                    if (hp1 <= hp1Limit >> 2 && gBattle->scriptVar3 == 0) {
                        gBattle->scriptVar3 = 1;
                        gBattle->step       = 0x465;
                        continue;
                    }
                    if (hp2 <= hp2Limit >> 2 && gBattle->scriptVar4 == 0) {
                        gBattle->scriptVar4 = 1;
                        gBattle->step       = 0x46a;
                        continue;
                    }
                    if (GetUnitStatus(0x21) == 1 && gBattle->scriptVar2 == 0) {
                        gBattle->step = 0x474;
                        continue;
                    }
                    if (GetHpOrResource(0xf0d) <= hpALimit >> 1 && gBattle->scriptVar0 == 0) {
                        ObjSet(0xf0e, 0x19, 0x22, 0);
                        gBattle->scriptVar0  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x460;
                        continue;
                    }
                    if (GetHpOrResource(0xf0e) <= hpBLimit >> 1 && gBattle->scriptVar1 == 0) {
                        ObjSet(0xf0f, 0x19, 0x22, 0);
                        gBattle->scriptVar1  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x460;
                        continue;
                    }
                }
                SG_judgeAdvantage(0x17);
                Scenario11_SetLevelFields6CTo78();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x460;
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
                gBattle->scriptVar2 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x460;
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
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x460;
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
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x460;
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
                movePos = movePosTable;
                for (i = 0, movePosIndex = 0; i < 5; i++) {
                    if (i != 0 && i + 0xF12 != 0xF14) {
                        ObjSet(i + 0xF12, 1, 0x320, 0);
                        CameraMove(0x20, 1, i + 0xF12, 0, -1, -1, -1);
                        ObjSet(i + 0xF12, 0, movePos.battle[movePosIndex], movePos.battle[movePosIndex + 1]);
                        WaitSyncCamera();
                        WaitSyncCounter(0x60);
                    }
                    movePosIndex += 2;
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
                gBattle->nextScenarioNo_u16 = 0xc;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
