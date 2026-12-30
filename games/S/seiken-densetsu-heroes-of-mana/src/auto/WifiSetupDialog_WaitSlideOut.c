/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupDialog_SlideOut;

void WifiSetupDialog_WaitSlideOut(s32 task) {
    sDialog->step = (u8) (sDialog->step + 1);
    if ((u32) sDialog->step < 8U) {
        return;
    }
    WifiSetupTask_SetFunc(task, &WifiSetupDialog_SlideOut);
}
