/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupButtonBar_InputTask;

void WifiSetupButtonBar_WaitTask(s32 task) {
    sButtonBar->selected   = -1;
    sButtonBar->frameCount = (u16) (sButtonBar->frameCount + 1);
    if ((u32) sButtonBar->frameCount < 4U) {
        return;
    }
    sButtonBar->frameCount = 0U;
    WifiSetupTask_SetFunc(task, &WifiSetupButtonBar_InputTask);
}
