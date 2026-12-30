#include "m2c.h"

s32 DWCi_Auth_FormatFields(s32, s32 *);
s32 DWCi_BM_GetWiFiInfo(s32 *);

void DWCi_Auth_FormatFieldsFromBM(s32 fields) {
    u8 wifiInfo[24];

    DWCi_BM_GetWiFiInfo(wifiInfo);
    DWCi_Auth_FormatFields(fields, wifiInfo);
}
