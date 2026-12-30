/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeyboard_GetInput();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern M2C_UNK WifiSetupTextEntry_Main;

void WifiSetupTextEntry_WaitKeyboard(void) {
    if (WifiSetupKeyboard_GetInput() == 0xFF) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Main);
}
