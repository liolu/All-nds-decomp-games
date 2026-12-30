/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Unlock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern M2C_UNK WifiSetupConnectionList_Main;

void WifiSetupConnectionList_WaitEraseDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Main);
}
