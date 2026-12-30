#include "game_state.h"
#include "m2c.h"

extern u8 gVsSettings[];

void ReleaseRetryData(void);
void StopMovingGame(void);
void SetBright3DScreen(s32, s32, s32);
void WaitSyncCounter(s32);
void Put_Any_SyouriHaibokuJouken(s32, s32, s32, s32, s32);
void delete_SyouriHaibokuJouken(void);
void Put__MISSION_START(void);
void delete__MISSION_START(void);
void Routine_BattleStart(void);
void SetPlanTimer(s32);
void PutOnOffTimer(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void CancelPutShipInner(void);
void WaitShipInnerToBtlField(void);
void Put__MISSION_TIMEUP(void);
void delete__MISSION_WINLOSEDRAW(void);
void Scenario101_FadeToBgm(s32);
void Put__MISSION_LOSE(void);
void Put__MISSION_WIN(void);
void Put__MISSION_DRAW(void);
void Routine_FadeOutAll(void);
void VS_Battle_Endding(void);
void EndScriptRoutine(void);

void Scenario101_Main(void) {
    s32 winCondMsg;
    s32 loseCondMsg;
    s32 outcome;

    for (;;) {
        ReleaseRetryData();
        StopMovingGame();
        loseCondMsg       = 0;
        gBattle->vsResult = 0;

        switch (gVsSettings[2]) {
            case 0:
                winCondMsg = 0x50;
                if (gVsSettings[1] != 0) {
                    loseCondMsg = 0x51;
                }
                break;
            case 1:
                winCondMsg = 0x52;
                if (gVsSettings[1] != 0) {
                    loseCondMsg = 0x53;
                }
                break;
            case 2:
                winCondMsg = 0x54;
                if (gVsSettings[1] != 0) {
                    loseCondMsg = 0x55;
                }
                break;
            case 3:
            default:
                winCondMsg = 0x56;
                break;
        }
        SetBright3DScreen(0, -8, 0x14);
        WaitSyncCounter(0x14);
        Put_Any_SyouriHaibokuJouken(0, winCondMsg, loseCondMsg, 0, 0);
        WaitSyncCounter(0x12c);
        delete_SyouriHaibokuJouken();
        SetBright3DScreen(-8, 0, 0x14);
        WaitSyncCounter(0x14);
        WaitSyncCounter(0x1e);
        Put__MISSION_START();
        WaitSyncCounter(0x5a);
        delete__MISSION_START();
        Routine_BattleStart();
        SetPlanTimer(0);
        PutOnOffTimer(1);
        MoveOnPlanTimer();
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (gBattle->vsResult == 0);
        StopMovingGame();
        CancelPutShipInner();
        WaitShipInnerToBtlField();
        if (gBattle->vsResult & 4) {
            Put__MISSION_TIMEUP();
            WaitSyncCounter(0x78);
            delete__MISSION_WINLOSEDRAW();
            WaitSyncCounter(0x1e);
        }
        outcome = gBattle->vsResult & ~4;
        switch (outcome) {
            case 1:
                Scenario101_FadeToBgm(6);
                Put__MISSION_LOSE();
                break;
            case 2:
                Scenario101_FadeToBgm(5);
                Put__MISSION_WIN();
                break;
            case 3:
            default:
                Put__MISSION_DRAW();
                break;
        }
        WaitSyncCounter(0xb4);
        delete__MISSION_WINLOSEDRAW();
        Routine_FadeOutAll();
        VS_Battle_Endding();
        EndScriptRoutine();
    }
}
