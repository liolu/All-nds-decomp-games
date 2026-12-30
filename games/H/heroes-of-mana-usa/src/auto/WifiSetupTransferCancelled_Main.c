/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferCancelled_UpdateTimer();
s32 WifiSetupTransferCancelled_Update();

void WifiSetupTransferCancelled_Main(void) {
    WifiSetupTransferCancelled_UpdateTimer();
    WifiSetupTransferCancelled_Update();
}
