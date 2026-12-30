#include "m2c.h"

s32 MI_CpuCopy8(s32, s32 *, s32);
extern M2C_UNK sWifiIdPacked;

void DWCi_BACKUPlSetWiFi(s32 wifiInfo) {
    MI_CpuCopy8(wifiInfo, &sWifiIdPacked, 0xE);
}
