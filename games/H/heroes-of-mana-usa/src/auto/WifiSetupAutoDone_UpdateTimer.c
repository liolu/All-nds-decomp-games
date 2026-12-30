/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
extern u8 sAutoDoneTimer;
extern s32 WifiSetupAutoDone_FadeOut;

void WifiSetupAutoDone_UpdateTimer(void) {
    sAutoDoneTimer += 1;
    if ((u32) sAutoDoneTimer < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_FadeOut);
}
