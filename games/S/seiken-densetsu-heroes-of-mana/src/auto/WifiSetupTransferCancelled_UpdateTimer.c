/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
extern u8 sTransferCancelledTimer;
extern s32 WifiSetupTransferCancelled_FadeOut;

void WifiSetupTransferCancelled_UpdateTimer(void) {
    sTransferCancelledTimer += 1;
    if ((u32) sTransferCancelledTimer < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_FadeOut);
}
