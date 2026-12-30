/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
extern u8 sUsbDoneTimer;
extern s32 WifiSetupUsbConnectorDone_FadeOut;

void WifiSetupUsbConnectorDone_UpdateTimer(void) {
    sUsbDoneTimer += 1;
    if ((u32) sUsbDoneTimer < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_FadeOut);
}
