/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_TSKlDelete(s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern s32 WifiSetupDialog_WaitSlideOut;

void WifiSetupDialog_Close(void) {
    DWCi_TSKlDelete(0, sDialog->task);
    sDialog->task = WifiSetupTask_Create(1, &WifiSetupDialog_WaitSlideOut, 0, 0x78);
}
