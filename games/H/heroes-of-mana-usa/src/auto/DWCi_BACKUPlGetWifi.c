#include "m2c.h"

extern M2C_UNK sWifiIdPacked;

s32 *DWCi_BACKUPlGetWifi(void) {
    return &sWifiIdPacked;
}
