/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartScanEx(s32 *, s32);
extern s32 sApScan;
extern s32 WifiSetupApScan_WmCallback;

s32 WifiSetupApScan_StartScan(void) {
    if (WM_StartScanEx(&WifiSetupApScan_WmCallback, sApScan + 0x1648) == 2) {
        return 1;
    }
    return 0;
}
