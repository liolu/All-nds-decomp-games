/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupSignalIcon_Create(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferring_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s32 WifiSetupTransferring_FadeIn;

void WifiSetupTransferring_Init(void) {
    WifiSetupTransferring_LoadGraphics();
    WifiSetup_PrintMessage(0x1E);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSignalIcon_Create(1);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_FadeIn);
}
