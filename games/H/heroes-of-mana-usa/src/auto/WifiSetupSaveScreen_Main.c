/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSaveScreen_Update();
s32 WifiSetupSaveScreen_HandleInput();
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupSaveScreen_FadeOut;

void WifiSetupSaveScreen_Main(void) {
    WifiSetupSaveScreen_HandleInput();
    WifiSetupSaveScreen_Update();
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupSaveScreen_FadeOut);
}
