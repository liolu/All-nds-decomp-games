/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupBgPalette_Load(s32);                   /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern void *data_ov123_020e4674;
extern M2C_UNK WifiSetupSettings_WaitIncompleteDialogClosed;

void WifiSetupSettings_WaitIncompleteDialog(void) {
    if (WifiSetupDialog_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupDialog_Close();
    WifiSetupBgPalette_Load(M2C_FIELD(data_ov123_020e4674, s32 *, 0xC));
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_WaitIncompleteDialogClosed);
}
