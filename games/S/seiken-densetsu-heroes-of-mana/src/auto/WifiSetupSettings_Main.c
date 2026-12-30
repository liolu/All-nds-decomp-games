/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupSettings_HandleScrollBar();
s32 WifiSetupSettings_HandleKeys();

void WifiSetupSettings_Main(void) {
    WifiSetupSettings_HandleKeys();
    WifiSetupSettings_HandleScrollBar();
}
