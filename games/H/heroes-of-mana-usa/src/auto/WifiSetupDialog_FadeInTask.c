#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

s32 G2x_ChangeBlendBrightness_(s32, s8);
s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupDialog_SlideInTask;

void WifiSetupDialog_FadeInTask(s32 task) {
    sDialog->brightness = (s8) (sDialog->brightness - 1);
    G2x_ChangeBlendBrightness_(REG_BLDCNT_ADDR, sDialog->brightness);
    if ((s32) sDialog->brightness > -0xC) {
        return;
    }
    WifiSetupTask_SetFunc(task, &WifiSetupDialog_SlideInTask);
}
