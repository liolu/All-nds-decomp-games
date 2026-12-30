/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartScanEx(M2C_UNK *, s32);                  /* extern */
extern s32 data_ov123_020e46cc;
extern M2C_UNK WifiSetupApScan_WmCallback;

s32 WifiSetupApScan_StartScan(void) {
    if (WM_StartScanEx(&WifiSetupApScan_WmCallback, data_ov123_020e46cc + 0x1648) == 2) {
        return 1;
    }
    return 0;
}
