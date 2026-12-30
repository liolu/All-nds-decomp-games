/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern s32 WifiSetupScreens_Quit;

void WifiSetupScreens_StartQuit(void) {
    WifiSetupFade_Start(3, 1, 0x3F, 0x14);
    WifiSetupFade_Start(3, 0, 0x3F, 0x14);
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_Quit);
}
