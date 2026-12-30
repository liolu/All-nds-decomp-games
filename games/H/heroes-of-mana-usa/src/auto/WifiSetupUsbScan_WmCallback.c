/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupUsbScan_DetectRegistered(void *);
void WifiSetupUsbScan_CollectAps(void *);
s32 WifiSetupUsbScan_StartScan(void);
void OS_Terminate(void);
extern s32 data_ov123_020e46c0;
void WifiSetupUsbScan_WmCallback(u16 *msg) {
    u8 *base;
    if (msg[1] != 0) {
        return;
    }
    base = (u8 *) data_ov123_020e46c0;
    base += 0x1000;
    if (base[0xb84] != 0) {
        if (msg[0] == 2) {
            base[0xb84] = 2;
        }
        return;
    }
    if (msg[0] != 0x26) {
        return;
    }
    switch (msg[4]) {
        case 5:
            if (base[0xb86] != 0) {
                WifiSetupUsbScan_DetectRegistered(msg);
            } else {
                WifiSetupUsbScan_CollectAps(msg);
            }
            WifiSetupUsbScan_StartScan();
            break;
        case 4:
            WifiSetupUsbScan_StartScan();
            break;
        default:
            OS_Terminate();
            break;
    }
}
