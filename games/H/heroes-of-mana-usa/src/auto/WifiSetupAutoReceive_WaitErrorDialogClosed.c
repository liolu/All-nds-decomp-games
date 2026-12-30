/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern M2C_UNK WifiSetupAutoReceive_Exit;

void WifiSetupAutoReceive_WaitErrorDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_Exit);
}
