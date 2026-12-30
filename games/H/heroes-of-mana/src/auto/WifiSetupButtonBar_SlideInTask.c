#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupButtonBar_SetY();
s32 WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupButtonBar_WaitTask;

void WifiSetupButtonBar_SlideInTask(s32 task) {
    s32 y;
    s32 x;

    WifiSetupOam_GetPosition(sButtonBar->unk_8, 0, &x, &y);
    y -= 4;
    WifiSetupButtonBar_SetY();
    if (y > (s32) sButtonBarBasePos.shownY) {
        return;
    }
    WifiSetupButtonBar_SetY();
    WifiSetupTask_SetFunc(task, &WifiSetupButtonBar_WaitTask);
}
