/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSaveScreen_Update();                      /* extern */
M2C_UNK WifiSetupSaveScreen_HandleInput();                      /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern M2C_UNK WifiSetupSaveScreen_FadeOut;

void WifiSetupSaveScreen_Main(void) {
    WifiSetupSaveScreen_HandleInput();
    WifiSetupSaveScreen_Update();
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupSaveScreen_FadeOut);
}
