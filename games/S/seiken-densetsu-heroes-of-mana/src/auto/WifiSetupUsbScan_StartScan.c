/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartScanEx(M2C_UNK *, s32);                  /* extern */
extern s32 data_ov123_020dfba0;
extern M2C_UNK WifiSetupUsbScan_WmCallback;

s32 WifiSetupUsbScan_StartScan(void) {
    if (WM_StartScanEx(&WifiSetupUsbScan_WmCallback, data_ov123_020dfba0 + 0x1374) == 2) {
        return 1;
    }
    return 0;
}
