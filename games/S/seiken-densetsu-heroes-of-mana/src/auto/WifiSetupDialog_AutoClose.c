/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void DWCi_TSKlDelete(s32, s32);
s32 WifiSetupTask_Create(s32, s32, s32, s32);
void WifiSetupDialog_WaitSlideOut(void);
void WifiSetupDialog_AutoClose(s32 a) {
    sDialog->selected = -1;
    sDialog->timer++;
    if (sDialog->timer >= 0x78) {
        DWCi_TSKlDelete(0, a);
        sDialog->task = WifiSetupTask_Create(1, (s32) WifiSetupDialog_WaitSlideOut, 0, 0x78);
    }
}
