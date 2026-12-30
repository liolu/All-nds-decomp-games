/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAoss_CheckButtons();
s32 WifiSetupAoss_Update();
s32 WifiSetupAoss_HandleInput();
s32 WifiSetupSound_Stop();
extern u16 sAossFinishTimer;
extern s32 WifiSetupAoss_Exit;

void WifiSetupAoss_WaitFinish(void) {
    WifiSetupAoss_HandleInput();
    WifiSetupAoss_Update();
    WifiSetupAoss_CheckButtons();
    sAossFinishTimer += 1;
    if ((u32) sAossFinishTimer < 0x438U) {
        return;
    }
    WifiSetupSound_Stop();
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Exit);
}
