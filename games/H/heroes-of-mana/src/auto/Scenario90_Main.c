#include "game_state.h"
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
void SG_setParty(void);
void SetUpSallyForCharNo(s32, s32);
void SelectCarisumaChar(void);
void KuniNameSet(s32, s32);
void PutAreaMapUP_LCD(void);
s32 GetUnitStatus(s32);
void TG_setObjDirection_withRelay(s32, s32);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void SG_setSisetuFree(void);
void SetRoutineByCallGodBeast(void (*)(void));
void Scenario90_SetGodBeastFlag(void);
void Scenario90_FlashAndShakeScreen(s32);
void MessagePut(s32);
void WaitSyncMessageEnd(void);
void PutBtlResultForFreeWithoutSave(void);
void Routine_FadeInAll(void);
void SetPlanTimer(s32);
void MoveOnPlanTimer(void);
void MTG_BattleStart(s32, s32);
s32 GetPlanTimer(void);
void OS_SleepThread(s32);
void MTG_StartEvent(void);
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
extern BattleState *gBattle;
extern Copy10 gScenario90MemberPosTable;
extern s32 gScenario90GodBeastCalled;
void Scenario90_SetupBattle(void);
void Scenario90_HealGroupF0B(void);
void Scenario90_HealGroupF0E(void);
void Scenario90_HealGroupF19(void);
void Scenario90_GameOverUnit11Lost(void);

void Scenario90_Main(void) {
    Copy10 loc;
    Copy10 posTable;
    s32 phase = 0;
    s32 x10;
    s32 x0c;
    s32 lastTime;
    s32 fallenId;
    s32 specialDone;
    s32 i;
    s32 j;

    posTable    = gScenario90MemberPosTable;
    x10         = 0;
    x0c         = 0;
    lastTime    = 0;
    fallenId    = 0;
    specialDone = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                Routine_FadeOutAll();
                InitializeOtherKuniAndUnit();
                Routine_KyotenChange(0x24);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(0x1E, 0, 0x16, 0x10, 0x5DC, 0x259, 0xF0);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x24);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x40);
                Scenario90_FlashAndShakeScreen(0x10);
                CameraMoveAndWait(0x60, 1, 0, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0x40);
                Scenario90_FlashAndShakeScreen(0x10);
                MessagePut(0x2328);
                TG_setObjDirection_withRelay(0, 4);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0, 0);
                WaitSyncCounter(0x80);
                WaitSyncCounter(0x40);
                Scenario90_FlashAndShakeScreen(0x10);
                TG_setObjDirection_withRelay(0, 6);
                CameraMoveAndWait(0x40, 0, 0xA, 0x1E, 0x3E8, 0x1C2, 0xBE);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                ObjSet(0x22, 0x24, 0, 0);
                ObjSet(0xF0A, 0x21, 1, 0);
                ObjSet(0xF0A, 6, 0x82, 0);
                ObjSet(0xF0A, 7, 0xB, 0x1F);
                ObjSet(0xF0A, 0x26, 0, 0);
                ObjSet(0xF0A, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0xF0A, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0xF0A, 0x26, 1, 0);
                ObjSet(0xF0A, 0x13, 0, 0);
                TG_partyLookObj_withRelay(0xF0A);
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0x40, 0, 0xA, 0x1F, -1, -1, -1);
                WaitSyncCounter(0x20);
                Routine_SetEvPos(5);
                ObjSet(0x1C, 0x24, 0, 0);
                ObjSet(0x1C, 0x26, 0, 0);
                ObjSet(0x1C, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x97, 0x1C, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x1C, 0x26, 1, 0);
                ObjSet(0x1C, 0x13, 0, 0);
                WaitSyncCounter(0x80);
                TG_objLookObj_withRelay(0x1C, 0xF0A);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 0, 0xA, 0x1E, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0xF0A, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0xF0A, 0x26, 0, 0);
                ObjSet(0xF0A, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xB2, 0xF0A, 0, 0, 0, 0, 0);
                WaitSyncCounter(0x40);
                MessagePut(-1);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0xF0A, 0x26, 1, 0);
                ObjSet(0xF0A, 0x13, 0, 0);
                WaitSyncMessageEnd();
                Routine_FadeOutAllByCount(0x60);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(1, 0, 0x12, 0xA, 0x3E8, 0x1C2, 0xBE);
                for (i = 0; i < 5; i++) {
                    ObjSet(i + 0xF0B, 0x21, 1, 0);
                }
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x18);
                Routine_FadeInAllByCount(0x10);
                WaitSyncCounter(0x40);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                ObjSet(0xF0A, 6, 0x77, 0);
                ObjSet(0xF0A, 0x21, 1, 0);
                TG_partyLookObj_withRelay(0xF0A);
                WaitSyncCounter(0xC0);
                CameraMoveAndWait(0x40, 1, 2, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x2332);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 2, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                StockDataForRetry();
                EventDurringTitle(0x2328);
            case 0x2328:
                Routine_FadeOutAll();
                ObjSet(0xF0A, 0x21, 2, 0);
                for (i = 0; i < 5; i++) {
                    ObjSet(i + 0xF0B, 0x21, 2, 0);
                }
                MTG_BGM_FadeOutAndChange(0x28);
                Routine_KyotenChange(0x24);
                InitializeSiteOfAreaMap();
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                SG_setParty();
                Scenario90_SetupBattle();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(4);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                loc = posTable;
                i   = 0;
                j   = 0;
                for (; i < 0xB; i++) {
                    if (GetUnitStatus(i) == 2) {
                        ObjSet(i, 7, loc.w[j], loc.w[j + 1]);
                        j += 2;
                    }
                }
                ObjSet(0xF0A, 0x1C, 6, 0xC);
                ObjSet(0xF0A, 0x14, 0, 0);
                for (j = 0; j < 0xB; j++) {
                    ObjSet(j, 0x14, 0, 0);
                }
                SetRoutineByCallGodBeast(Scenario90_SetGodBeastFlag);
                gScenario90GodBeastCalled = 0;
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x18);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                phase = 0;
                MTG_BattleStart(0x5C, 0x46);
                EventDurringTitle(0x2332);
            case 0x2332:
                if (GetUnitStatus(0xF0A) == 1) {
                    gBattle->step = 0x236E;
                    continue;
                }
                if (GetPlanTimer() >= 0x3C && lastTime != GetPlanTimer() && phase == 0) {
                    phase         = 1;
                    lastTime      = GetPlanTimer();
                    gBattle->step = 0x233C;
                    continue;
                }
                if (GetPlanTimer() >= 0x78 && lastTime != GetPlanTimer() && phase == 1) {
                    phase         = 2;
                    lastTime      = GetPlanTimer();
                    gBattle->step = 0x2346;
                    continue;
                }
                if (GetPlanTimer() >= 0xB4 && lastTime != GetPlanTimer() && phase == 2) {
                    phase    = 0;
                    lastTime = GetPlanTimer();
                    SetPlanTimer(0);
                    gBattle->step = 0x2350;
                    continue;
                }
                if (gScenario90GodBeastCalled == 1 && specialDone == 0) {
                    specialDone   = 1;
                    gBattle->step = 0x235A;
                    continue;
                }
                fallenId = 0;
                if (GetUnitStatus(fallenId) == 1) {
                    fallenId      = 0;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(1) == 1) {
                    fallenId      = 1;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(2) == 1) {
                    fallenId      = 2;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(3) == 1) {
                    fallenId      = 3;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(4) == 1) {
                    fallenId      = 4;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(5) == 1) {
                    fallenId      = 5;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(6) == 1) {
                    fallenId      = 6;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(7) == 1) {
                    fallenId      = 7;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(8) == 1) {
                    fallenId      = 8;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(9) == 1) {
                    fallenId      = 9;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(0xA) == 1) {
                    fallenId      = 0xA;
                    gBattle->step = 0x2364;
                    continue;
                }
                if (GetUnitStatus(0xB) == 1) {
                    Scenario90_GameOverUnit11Lost();
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2332;
                continue;
            case 0x233C:
                Scenario90_HealGroupF0B();
                if (specialDone == 0) {
                    MTG_StartEvent();
                    ObjSet(0xF0A, 0x21, 1, 0);
                    for (i = 0; i < 3; i++) {
                        ObjSet(i + 0xF10, 0x21, 1, 0);
                    }
                    CameraMoveAndWait(0x50, 1, 0xF0A, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(0x233C);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x20);
                    ObjSet(0xF0A, 0x21, 2, 0);
                    for (i = 0; i < 3; i++) {
                        ObjSet(i + 0xF10, 0x21, 2, 0);
                    }
                    MoveOnPlanTimer();
                    MTG_EndEvent();
                } else {
                    MoveOnPlanTimer();
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2332;
                continue;
            case 0x2346:
                Scenario90_HealGroupF0E();
                if (x10 == 0) {
                    MTG_StartEvent();
                    ObjSet(0xF0A, 0x21, 1, 0);
                    for (i = 0; i < 6; i++) {
                        ObjSet(i + 0xF13, 0x21, 1, 0);
                    }
                    CameraMoveAndWait(0x50, 1, 0xF0A, 0, -1, -1, -1);
                    WaitSyncCounter(0x40);
                    MessagePutAndWait(0x2341);
                    WaitSyncCounter(0x20);
                    ObjSet(0xF0A, 0x21, 2, 0);
                    for (i = 0; i < 6; i++) {
                        ObjSet(i + 0xF13, 0x21, 2, 0);
                    }
                    MoveOnPlanTimer();
                    x10 = 1;
                    MTG_EndEvent();
                } else {
                    MoveOnPlanTimer();
                    x10 = 1;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2332;
                continue;
            case 0x2350:
                Scenario90_HealGroupF19();
                if (x0c == 0) {
                    MTG_StartEvent();
                    ObjSet(0xF0A, 0x21, 1, 0);
                    for (i = 0; i < 10; i++) {
                        ObjSet(i + 0xF19, 0x21, 1, 0);
                    }
                    CameraMoveAndWait(0x50, 1, 0xF0A, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(0x2346);
                    WaitSyncCounter(0x10);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x20);
                    ObjSet(0xF0A, 0x21, 2, 0);
                    for (i = 0; i < 10; i++) {
                        ObjSet(i + 0xF19, 0x21, 2, 0);
                    }
                    MoveOnPlanTimer();
                    x0c = 1;
                    MTG_EndEvent();
                } else {
                    MoveOnPlanTimer();
                    x0c = 1;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2332;
                continue;
            case 0x2364:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, fallenId, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(fallenId + 0x237D);
                WaitSyncCounter(0x3C);
                cameraTargetIconOFF();
                MTG_BGM_FadeOutAndChange(6);
                WaitSyncCounter(0x1E);
                EventDurringTitle(0x2328);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x235A);
            case 0x235A:
                MTG_StartEvent();
                ObjSet(0xF0A, 0x21, 1, 0);
                CameraMoveAndWait(0x50, 1, 0xF0A, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x234B);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0xF0A, 0x21, 2, 0);
                ObjSet(0xF0A, 0x1C, 0, 0xC);
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2332;
                continue;
            case 0x236E:
                MTG_FreeBattleEnd1();
                CameraMoveAndWait(0x50, 1, 0xF0A, 0, -1, -1, -1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(0x2350);
                WaitSyncCounter(0x20);
                ObjSet(0xF0A, 0xE, 0, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0xF0A, 0xE, 0xA, 0);
                ObjSet(0xF0A, 0x15, 1, 0);
                WaitSyncCounter(0xF0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                SG_setSisetuFree();
                Routine_FadeOutAllByCount(0x60);
                EventDurringTitle(0x2328);
                MTG_FreeBattleEnd2(0x5A);
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                EndScriptRoutine();
                continue;
        }
    }
}
