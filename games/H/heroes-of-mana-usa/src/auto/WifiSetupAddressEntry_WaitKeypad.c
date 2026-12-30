/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeypad_GetInput();
s32 WifiSetupApp_SetStateFunc(s32 *);
extern s32 WifiSetupAddressEntry_Main;

void WifiSetupAddressEntry_WaitKeypad(void) {
    if (WifiSetupKeypad_GetInput() == 0x1F) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_Main);
}
