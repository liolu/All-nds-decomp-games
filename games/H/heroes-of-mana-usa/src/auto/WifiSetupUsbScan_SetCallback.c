#include "m2c.h"
#include "ov123_state.h"

extern UsbScanWork *sUsbScan;

void WifiSetupUsbScan_SetCallback(s32 callback2) {
    sUsbScan->callback = callback2;
}
