/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupUsbConnectorDone_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sUsbDoneTimer;
extern s32 WifiSetupUsbConnectorDone_FadeIn;

void WifiSetupUsbConnectorDone_Init(void) {
    sUsbDoneTimer = 0;
    WifiSetupUsbConnectorDone_LoadGraphics();
    WifiSetupBackground_LoadHeader(8);
    WifiSetup_PrintMessage(0x29);
    WifiSetupSound_Play(0x10);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_FadeIn);
}
