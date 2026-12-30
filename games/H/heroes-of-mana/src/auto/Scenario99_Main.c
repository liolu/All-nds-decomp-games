#include "game_state.h"
#include "m2c.h"

void ReleaseRetryData(void);
void EventDurringTitle(s32);
void InitializeOtherKuniAndUnit(void);
void SetUpCarisumaSally(void);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void Routine_FadeInAllByCount(s32);
void SetBright3DScreen(s32, s32, s32);
void SetSyouriJouken(s32);
void PutSyouriJouken(void);
void WaitSyncCounterTouch(s32);
void delete_SyouriHaibokuJouken(void);
void SetHaibokuJouken(s32);
void PutHaibokuJouken(void);
void Put__MISSION_START(void);
void delete__MISSION_START(void);
void InitResultData(void);
void Routine_BattleStart(void);
void MoveOnClearTimer(void);
void SetPlanTimer(s32);
void SetGameTimeMax(s32);
void PutOnOffTimer(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
s32 GetPlanTimer(void);
void ObjSet(s32, s32, s32, s32);
void StopMovingGame(void);
void Put__MISSION_COMPLETE(void);
void delete__MISSION_COMPLETE(void);
void StopPlanTimer(void);
void StopClearTimer(void);
void SetScenarioNoForResult(s32);
void PutBtlResultForFree(void);
void EndScriptRoutine(void);

void Scenario99_Main(void) {
    u32 ev;
    while (1) {
        ev = gBattle->step;
        if (ev != 0) {
            if (ev != 0x14) {
                ReleaseRetryData();
                EventDurringTitle(0x14);
            }
            EventDurringTitle(0);
        }
        InitializeOtherKuniAndUnit();
        SetUpCarisumaSally();
        gGameData->nations[gBattle->myNation].gaia  = 100;
        gGameData->nations[gBattle->myNation].trent = 100;
        Routine_SetEvPosMode(2);
        gBattle->mode_D0_13 = 5;
        SelectCarisumaChar();
        Routine_KyotenChange(1);
        ObjSet_allclear();
        gBattle->wanderMinX   = 0xF;
        gBattle->wanderRangeX = 0xA;
        gBattle->wanderMinY   = 0xF;
        gBattle->wanderRangeY = 0xA;
        Routine_SetEvPos(0);
        WaitSyncCounter(0xA);
        Routine_FadeInAllByCount(0x3C);
        SetBright3DScreen(0, -8, 0x1E);
        SetSyouriJouken(1);
        PutSyouriJouken();
        WaitSyncCounterTouch(0x12C);
        delete_SyouriHaibokuJouken();
        SetBright3DScreen(-8, 0, 0x1E);
        SetBright3DScreen(0, -8, 0x1E);
        SetHaibokuJouken(1);
        PutHaibokuJouken();
        WaitSyncCounterTouch(0x12C);
        delete_SyouriHaibokuJouken();
        SetBright3DScreen(-8, 0, 0x1E);
        Put__MISSION_START();
        WaitSyncCounterTouch(0x12C);
        delete__MISSION_START();
        InitResultData();
        Routine_BattleStart();
        MoveOnClearTimer();
        SetPlanTimer(0);
        SetGameTimeMax(0xA);
        PutOnOffTimer(1);
        MoveOnPlanTimer();
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (GetPlanTimer() <= 0xA);
        ObjSet(0, 5, 0, 0);
        StopMovingGame();
        Put__MISSION_COMPLETE();
        WaitSyncCounterTouch(0x12C);
        delete__MISSION_COMPLETE();
        StopPlanTimer();
        StopClearTimer();
        SetScenarioNoForResult(0x32);
        EventDurringTitle(0);
        PutBtlResultForFree();
        EndScriptRoutine();
    }
}
