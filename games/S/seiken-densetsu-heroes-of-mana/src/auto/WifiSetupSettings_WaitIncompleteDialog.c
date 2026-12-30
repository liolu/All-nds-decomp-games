/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupBgPalette_Load(s32);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s32 WifiSetupSettings_WaitIncompleteDialogClosed;

void WifiSetupSettings_WaitIncompleteDialog(void) {
    if (WifiSetupDialog_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupDialog_Close();
    WifiSetupBgPalette_Load(sSettings->unk_C);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_WaitIncompleteDialogClosed);
}
