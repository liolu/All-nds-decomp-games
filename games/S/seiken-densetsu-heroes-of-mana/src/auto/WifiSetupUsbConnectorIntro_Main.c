/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupUsbConnectorIntro_CheckButtons();
s32 WifiSetupUsbConnectorIntro_Update();
s32 WifiSetupUsbConnectorIntro_HandleInput();

void WifiSetupUsbConnectorIntro_Main(void) {
    WifiSetupUsbConnectorIntro_HandleInput();
    WifiSetupUsbConnectorIntro_Update();
    WifiSetupUsbConnectorIntro_CheckButtons();
}
