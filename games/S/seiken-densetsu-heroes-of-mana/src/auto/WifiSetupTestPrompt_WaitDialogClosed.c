/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern s32 WifiSetupTestPrompt_End;

void WifiSetupTestPrompt_WaitDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupFade_Start(3, 0, 0x14, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_End);
}
