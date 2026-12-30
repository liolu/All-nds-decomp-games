#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupTask_SetFunc(s32, s32 *);
extern s32 WifiSetupButtonBar_SlideOutTask;

void WifiSetupButtonBar_Close(void) {
    M2C_FIELD(sButtonBar, s8 *, 0x19) = 1;
    WifiSetupTask_SetFunc(sButtonBar->unk_C, &WifiSetupButtonBar_SlideOutTask);
}
