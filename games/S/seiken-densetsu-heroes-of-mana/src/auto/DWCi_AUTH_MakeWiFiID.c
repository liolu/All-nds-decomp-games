#include "m2c.h"

s32 DWCi_BM_SetWiFiInfo(s32 *, s32);
s32 DWCi_AUTH_GetNewWiFiInfo(s32 *);

s32 DWCi_AUTH_MakeWiFiID(s32 work) {
    u8 wifiInfo[24];

    if (DWCi_AUTH_GetNewWiFiInfo(wifiInfo) == 0) {
        return 0;
    }
    if (DWCi_BM_SetWiFiInfo(wifiInfo, work) != 0) {
        return 1;
    }
    return 0;
}
