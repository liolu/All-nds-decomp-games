/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTestPrompt_Update();
s32 WifiSetupTestPrompt_HandleInput();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s32 WifiSetupTestPrompt_WaitDialogClosed;

void WifiSetupTestPrompt_Main(void) {
    WifiSetupTestPrompt_HandleInput();
    WifiSetupTestPrompt_Update();
    if (WifiSetupDialog_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupDialog_Close();
    WifiSetupSound_Play(6);
    WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_WaitDialogClosed);
}
