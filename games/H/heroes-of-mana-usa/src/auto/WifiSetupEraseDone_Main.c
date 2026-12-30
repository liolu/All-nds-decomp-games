/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupEraseDone_CheckButtons();
s32 WifiSetupEraseDone_Update();
s32 WifiSetupEraseDone_HandleInput();

void WifiSetupEraseDone_Main(void) {
    WifiSetupEraseDone_HandleInput();
    WifiSetupEraseDone_Update();
    WifiSetupEraseDone_CheckButtons();
}
