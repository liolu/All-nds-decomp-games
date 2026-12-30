/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferring_Update();
s32 WifiSetupTransferring_HandleInput();

void WifiSetupTransferring_Main(void) {
    WifiSetupTransferring_HandleInput();
    WifiSetupTransferring_Update();
}
