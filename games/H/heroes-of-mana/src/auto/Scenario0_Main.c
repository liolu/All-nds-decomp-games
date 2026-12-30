#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void EventDurringTitle(s32);
void ScCommonTestRoutine(void);
void InitializeKuniAndUnit(void);
void Routine_FadeOutAllByCount(s32);
void SetShisetuLevel(s32, s32);
void GettingItemOne(s32, s32);
void AddCarisumaToParty(s32, s32);
void SetUpCarisumaSally(void);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void WaitSyncCounter(s32);
void Routine_FadeInAllByCount(s32);
void Routine_BGMchange(s32);
void StockCameraPositon(void);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPos(s32);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCamera(void);
void ObjSet(s32, s32, s32, s32);
void WaitSyncAlphaChange(s32);
void SetAikyoEffectWithXYZ(s32, s32, s32, void *, s32, s32, s32);
void SetLoopFlagForAikyoEffect(s32, s32, s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void RestoreCameraPositon(s32);
void SetTitleNameNo(s32);
void ShipUnitSelCanOrNot(s32);
void MemoStoryFlag(s32, s32);
void MemoKeywordFlag(s32, s32);
void MemoPersonFlag(s32, s32);
void InitResultData(void);
void SetDropItemByNO(s32);
void Scenario0_OnGodBeastCalled(void);
void SetRoutineByCallGodBeast(void (*)(void));
void SetLogicNoForCreateUnit(s32, s32, s32, s32);
void Routine_BattleStart(void);
void MoveOnClearTimer(void);
void SetPlanTimer(s32);
void MoveOnPlanTimer(void);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
void Routine_ShakeScreen(s32, s32);
void WaitSyncCounterTouch(s32);
void Routine_FadeOutAllWithUpDown(s32);
void Routine_FadeInAllWithUpDown(s32);
void PutAreaMapUP_LCD(void);
void CancelPutShipInner(void);
void WaitShipInnerToBtlField(void);
void SetResultMapReferenceRate(void);
void StopPlanTimer(void);
void StopClearTimer(void);
void SetScenarioNoForResult(s32);
void PutBtlResult(void);
void StopMovingGame(void);
void EndScriptRoutine(void);

void Scenario0_Main(void) {
    s32 i;
    s16 loc;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                EventDurringTitle(0);
            case 0:
                ScCommonTestRoutine();
                InitializeKuniAndUnit();
                Routine_FadeOutAllByCount(5);
                SetShisetuLevel(0, 2);
                SetShisetuLevel(1, 0);
                SetShisetuLevel(2, 0);
                SetShisetuLevel(3, 0);
                SetShisetuLevel(4, 0);
                SetShisetuLevel(5, 0);
                SetShisetuLevel(6, 0);
                SetShisetuLevel(7, 2);
                SetShisetuLevel(8, 0);
                gGameData->nations[gBattle->myNation].gaia  = 100;
                gGameData->nations[gBattle->myNation].trent = 100;
                for (i = 0; i < 0x100; i++) {
                    GettingItemOne(i, 0x63);
                }
                SetShisetuLevel(8, 1);
                SetShisetuLevel(0xA, 1);
                SetShisetuLevel(0xB, 1);
                SetShisetuLevel(0xC, 1);
                SetShisetuLevel(0xD, 1);
                SetShisetuLevel(0xE, 1);
                SetShisetuLevel(0xF, 1);
                for (i = 0; i < 0xB; i++) {
                    AddCarisumaToParty(i + 1, i);
                }
                SetUpCarisumaSally();
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(1, 2);
                Routine_SetEvPosMode(2);
                gBattle->mode_D0_13 = 7;
                SelectCarisumaChar();
                Routine_KyotenChange(1);
                ObjSet_allclear();
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x3C);
                Routine_BGMchange(0xA);
                StockCameraPositon();
                HpBar_Status_IconOFF();
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0);
                CameraMove(1, 1, 0, 0, -1, -1, -1);
                WaitSyncUnit(0);
                WaitSyncCamera();
                StockCameraPositon();
                ObjSet(0xF02, 0x23, 3, 0);
                WaitSyncCounter(0x78);
                ObjSet(0xF02, 0x20, 0x20, 0);
                WaitSyncUnit(0xF02);
                ObjSet(0, 0x24, 0, 0x3C);
                WaitSyncAlphaChange(0);
                ObjSet(0, 0x25, 0, 0x3C);
                WaitSyncAlphaChange(0);
                ObjSet(0, 0x26, 0, 0);
                WaitSyncCounter(0x3C);
                ObjSet(0, 0x26, 1, 0);
                WaitSyncCounter(0x3C);
                loc = 0xF02;
                CameraMove(1, 0, 0x14, 0x14, -1, -1, -1);
                WaitSyncCamera();
                SetAikyoEffectWithXYZ(0xA1, 0, 1, &loc, 0x802, 0x7FFF, 0x802);
                SetLoopFlagForAikyoEffect(-1, -1, 1, 0x1E);
                WaitSyncCounter(0x12C);
                SetLoopFlagForAikyoEffect(-1, -1, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0xF02, 0x15, 1, 0);
                WaitSyncUnit(0xF02);
                RestoreCameraPositon(0x3C);
                WaitSyncCamera();
                SetTitleNameNo(0xB);
                EventDurringTitle(1);
            case 1:
                ShipUnitSelCanOrNot(1);
                MemoStoryFlag(2, 1);
                MemoKeywordFlag(0xA, 1);
                MemoPersonFlag(0xB, 1);
                InitResultData();
                SetDropItemByNO(1);
                SetRoutineByCallGodBeast(Scenario0_OnGodBeastCalled);
                gBattle->scriptVar2 = 0;
                HpBar_Status_IconON();
                SetLogicNoForCreateUnit(0, 7, 0, 2);
                Routine_BattleStart();
                ObjSet(0xF04, 0x23, 0xBA, 0);
                MoveOnClearTimer();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                SetShisetuLevel(0, 2);
                SetShisetuLevel(1, 1);
                SetShisetuLevel(2, 1);
                SetShisetuLevel(3, 1);
                SetShisetuLevel(4, 1);
                SetShisetuLevel(5, 1);
                SetShisetuLevel(6, 1);
                SetShisetuLevel(7, 2);
                cameraTargetIconOFF();
                cameraTargetIconON();
                gBattle->scriptVar0 = 0;
                EventDurringTitle(6);
            case 6:
                gBattle->scriptVar1 = 0;
                EventDurringTitle(5);
            case 5:
                ObjSet(0, 0x1C, 1, 0x107);
                ObjSet(1, 0x1C, 1, 7);
                ObjSet(1, 0x1D, 0x4A, 0);
                ObjSet(1, 0x1F, 0, 0);
                Routine_ShakeScreen(1, 0x3C);
                EventDurringTitle(8);
            case 8:
                WaitSyncUnit(1);
                EventDurringTitle(2);
            case 2:
                WaitSyncCounterTouch(0xF0);
                gBattle->scriptVar1 += 1;
                if (gBattle->scriptVar1 == 10) {
                    gBattle->step = 4;
                    continue;
                }
                if (gBattle->scriptVar2 == 1) {
                    gBattle->step = 7;
                    continue;
                }
                if (gBattle->scriptVar1 == 2 && gBattle->scriptVar0 == 0) {
                    Routine_FadeOutAllWithUpDown(2);
                    PutAreaMapUP_LCD();
                    Routine_FadeInAllWithUpDown(2);
                }
                EventDurringTitle(3);
            case 3:
                WaitSyncCounterTouch(0xF0);
                gBattle->step = 5;
                continue;
            case 4:
                gBattle->scriptVar0 += 1;
                if (gBattle->scriptVar0 == 10) {
                    gBattle->step = 7;
                } else {
                    gBattle->step = 6;
                }
                continue;
            case 7:
                CancelPutShipInner();
                WaitShipInnerToBtlField();
                SetResultMapReferenceRate();
                StopPlanTimer();
                StopClearTimer();
                SetScenarioNoForResult(1);
                PutBtlResult();
                StopMovingGame();
                gBattle->nextScenarioNo = 2;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
