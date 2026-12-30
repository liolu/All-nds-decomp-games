/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupAutoDone_UpdateTimer();
s32 WifiSetupAutoDone_Update();

void WifiSetupAutoDone_Main(void) {
    WifiSetupAutoDone_UpdateTimer();
    WifiSetupAutoDone_Update();
}
