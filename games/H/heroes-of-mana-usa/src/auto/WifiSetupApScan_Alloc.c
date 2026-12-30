/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupHeap_Alloc(s32, s32);
extern s32 sApScan;

void WifiSetupApScan_Alloc(void) {
    if (sApScan != 0) {
        return;
    }
    sApScan = WifiSetupHeap_Alloc(0x1E60, 0x20);
}
