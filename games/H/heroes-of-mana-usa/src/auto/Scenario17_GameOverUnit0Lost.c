#include "game_state.h"
#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MTG_StartEvent();
s32 MTG_GameOver(s32, s32);

void Scenario17_GameOverUnit0Lost(void) {
    MTG_StartEvent();
    WaitSyncCounter(0x1E);
    CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
    WaitSyncCounter(0x3C);
    MessagePutAndWait(0x703);
    WaitSyncCounter(0x3C);
    if (gBattle->scriptVar2 == 1) {
        CameraMoveAndWait(0x60, 1, 0x20, 0, -1, -1, -1);
        WaitSyncCounter(0x40);
        MessagePutAndWait(-1);
        WaitSyncCounter(0x3C);
    }
    MTG_GameOver(0x11, 0x6A4);
}
