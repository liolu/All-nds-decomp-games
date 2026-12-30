/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupAddressEntry_Update();
s32 WifiSetupAddressEntry_HandleInput();

void WifiSetupAddressEntry_Main(void) {
    WifiSetupAddressEntry_HandleInput();
    WifiSetupAddressEntry_Update();
}
