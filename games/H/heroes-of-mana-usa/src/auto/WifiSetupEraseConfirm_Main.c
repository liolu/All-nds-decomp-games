/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupEraseConfirm_CheckButtons();
s32 WifiSetupEraseConfirm_Update();
s32 WifiSetupEraseConfirm_HandleInput();

void WifiSetupEraseConfirm_Main(void) {
    WifiSetupEraseConfirm_HandleInput();
    WifiSetupEraseConfirm_Update();
    WifiSetupEraseConfirm_CheckButtons();
}
