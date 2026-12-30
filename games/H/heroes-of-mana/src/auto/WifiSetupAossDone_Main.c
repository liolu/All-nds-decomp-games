/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupAossDone_UpdateTimer();
s32 WifiSetupAossDone_Update();

void WifiSetupAossDone_Main(void) {
    WifiSetupAossDone_UpdateTimer();
    WifiSetupAossDone_Update();
}
