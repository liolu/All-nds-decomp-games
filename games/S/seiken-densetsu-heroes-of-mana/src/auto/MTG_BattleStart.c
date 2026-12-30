/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncTouchXY(s32, s32);
s32 WaitSyncCounter(s32);
s32 Routine_BattleStart();
s32 MovingGameGo();
s32 cameraTargetIconON();
s32 HpBar_Status_IconON();
s32 InitResultData();
s32 MoveOnClearTimer();
s32 SetPlanTimer(s32);
s32 Put__MISSION_START();
s32 delete__MISSION_START();
s32 SetHaibokuJouken(s32);
s32 SetSyouriJouken(s32);
s32 PutHaibokuJouken();
s32 PutSyouriJouken();
s32 delete_SyouriHaibokuJouken();
s32 SetBright3DScreen(s32, s32, s32);

void MTG_BattleStart(void *winCondition, void *loseCondition, s32 unused) {
    s32 lose;
    s32 win;

    win  = winCondition;
    lose = loseCondition;
    SetBright3DScreen(0, -8, 0x14);
    WaitSyncCounter(0x14);
    SetSyouriJouken(win);
    PutSyouriJouken();
    WaitSyncTouchXY(0xF0, 0xB9);
    delete_SyouriHaibokuJouken();
    SetBright3DScreen(-8, 0, 0x14);
    WaitSyncCounter(0x14);
    WaitSyncCounter(0x1E);
    SetBright3DScreen(0, -8, 0x14);
    WaitSyncCounter(0x14);
    SetHaibokuJouken(lose);
    PutHaibokuJouken();
    WaitSyncTouchXY(0xF0, 0xB9);
    delete_SyouriHaibokuJouken();
    SetBright3DScreen(-8, 0, 0x14);
    WaitSyncCounter(0x14);
    WaitSyncCounter(0x1E);
    Put__MISSION_START();
    WaitSyncCounter(0x5A);
    delete__MISSION_START();
    HpBar_Status_IconON();
    cameraTargetIconON();
    InitResultData();
    SetPlanTimer(0);
    MovingGameGo();
    Routine_BattleStart();
    MoveOnClearTimer();
}
