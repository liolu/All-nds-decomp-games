/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_StartWait(s32);
extern s32 WifiSetupTextEntry_CloseKeyboard;

void WifiSetupTextEntry_Exit(void) {
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_CloseKeyboard);
}
