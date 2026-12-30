/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTextEntry_Update();
s32 WifiSetupTextEntry_HandleInput();

void WifiSetupTextEntry_Main(void) {
    WifiSetupTextEntry_HandleInput();
    WifiSetupTextEntry_Update();
}
