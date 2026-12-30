/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 cameraTargetIconOFF();
s32 Put__MISSION_GAMEOVER();
s32 delete__MISSION_GAMEOVER();
s32 WaitSyncSelectForGameOver();
s32 GotoLoadData();
s32 GotoTitleScreen();
s32 GetNumberChoicePos();
s32 Goto_EventNoAndTitleNo(s32, s32);
s32 SetBright3DScreen(s32, s32, s32);
s32 MTG_BGM_FadeOutAndChange(s32);

void MTG_GameOver(void *scriptNo, void *titleNo, s32 unused) {
    s32 choice;
    s32 title;
    s32 script;

    script = scriptNo;
    title  = titleNo;
    cameraTargetIconOFF();
    MTG_BGM_FadeOutAndChange(6);
    WaitSyncCounter(0x1E);
    SetBright3DScreen(0, -8, 0x14);
    WaitSyncCounter(0x14);
    Put__MISSION_GAMEOVER();
    WaitSyncSelectForGameOver();
    choice = GetNumberChoicePos();
    switch (choice) {                              /* irregular */
        case 1:
            SetBright3DScreen(-8, 0, 0x14);
            WaitSyncCounter(0x14);
            delete__MISSION_GAMEOVER();
            Goto_EventNoAndTitleNo(script, title);
            break;
        case 2:
            SetBright3DScreen(-8, 0, 0x14);
            WaitSyncCounter(0x14);
            delete__MISSION_GAMEOVER();
            GotoLoadData();
            break;
        case 3:
            SetBright3DScreen(-8, 0, 0x14);
            WaitSyncCounter(0x14);
            delete__MISSION_GAMEOVER();
            GotoTitleScreen();
            break;
    }
}
