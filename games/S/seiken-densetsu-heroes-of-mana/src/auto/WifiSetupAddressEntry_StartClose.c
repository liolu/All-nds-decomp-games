/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_StartWait(s32);
extern s32 WifiSetupAddressEntry_CloseKeypad;

void WifiSetupAddressEntry_StartClose(void) {
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_CloseKeypad);
}
