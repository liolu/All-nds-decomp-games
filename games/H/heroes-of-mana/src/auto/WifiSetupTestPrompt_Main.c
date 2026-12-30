/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTestPrompt_Update();                      /* extern */
M2C_UNK WifiSetupTestPrompt_HandleInput();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern M2C_UNK WifiSetupTestPrompt_WaitDialogClosed;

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
