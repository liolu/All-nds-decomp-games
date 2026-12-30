/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
extern u8 sAossDoneTimer;
extern s32 WifiSetupAossDone_FadeOut;

void WifiSetupAossDone_UpdateTimer(void) {
    sAossDoneTimer += 1;
    if ((u32) sAossDoneTimer < 0x78U) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAossDone_FadeOut);
}
