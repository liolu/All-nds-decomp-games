/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupUsbSearch_HandleCancel();
s32 WifiSetupUsbSearch_Stub();
s32 WifiSetupUsbSearch_CheckBackKey();

void WifiSetupUsbSearch_Main(void) {
    WifiSetupUsbSearch_CheckBackKey();
    WifiSetupUsbSearch_Stub();
    WifiSetupUsbSearch_HandleCancel();
}
