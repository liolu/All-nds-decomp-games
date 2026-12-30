/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
extern s8 sAossScreenCancelled;
extern s32 WifiSetupAoss_Exit;

void WifiSetupAoss_Cancel(void) {
    WifiSetupSound_Stop();
    WifiSetupSound_Play(7);
    sAossScreenCancelled = 0;
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Exit);
}
