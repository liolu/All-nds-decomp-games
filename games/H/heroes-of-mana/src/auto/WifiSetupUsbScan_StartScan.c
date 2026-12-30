/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartScanEx(s32 *, s32);
extern s32 sUsbScan;
extern s32 WifiSetupUsbScan_WmCallback;

s32 WifiSetupUsbScan_StartScan(void) {
    if (WM_StartScanEx(&WifiSetupUsbScan_WmCallback, sUsbScan + 0x1374) == 2) {
        return 1;
    }
    return 0;
}
