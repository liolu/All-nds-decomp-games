/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupTransferDone_Exit;

void WifiSetupTransferDone_CheckButtons(void) {
    if (WifiSetupButtonBar_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_Exit);
}
