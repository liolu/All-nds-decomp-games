#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetup_DWC_CheckInet();
s32 WifiSetup_DWC_ProcessInet();
s32 WifiSetup_DWC_GetInetStatus();

s32 WifiSetupInet_Poll(WifiSetupInet *self) {
    s32 status;

    WifiSetup_DWC_ProcessInet();
    if (WifiSetup_DWC_CheckInet() != 0) {
        status = WifiSetup_DWC_GetInetStatus();
        switch (status) {                          /* irregular */
            case 4:
                self->connected = 1;
                return 1;
            case 7:
                return 3;
            case 8:
                return 3;
            default:
                return 3;
        }
    } else {
        return 0;
    }
}
