/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupConnectionOk_UpdateTimer();
s32 WifiSetupConnectionOk_Update();

void WifiSetupConnectionOk_Main(void) {
    WifiSetupConnectionOk_UpdateTimer();
    WifiSetupConnectionOk_Update();
}
