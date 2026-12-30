/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeyboard_GetInput();
s32 WifiSetupApp_SetStateFunc(s32 *);
extern s32 WifiSetupTextEntry_Main;

void WifiSetupTextEntry_WaitKeyboard(void) {
    if (WifiSetupKeyboard_GetInput() == 0xFF) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Main);
}
