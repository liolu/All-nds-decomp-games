/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupTextEntry_WaitFadeIn;

void WifiSetupTextEntry_WaitErrorDialogClosed(void) {
    s32 *cursorOam2;

    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    cursorOam2 = (void *) sTextEntry->cursorOam;
    *cursorOam2 &= 0xC1FFFCFF;
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_WaitFadeIn);
}
