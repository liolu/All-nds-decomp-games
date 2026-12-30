#include "m2c.h"

s32 MI_CpuCopy8(s32 *, s32, s32);
s32 memcmp(s32 *, s32 *, s32);
s32 DWCi_AC_DecodeShopSsid(s32, s32 *);
extern M2C_UNK kDwcNDWCSHAP;

void DWCi_AC_GetShopSpotInfo(s32 ssid, s32 info) {
    u8 decoded[16];
    u8 header[8];

    DWCi_AC_DecodeShopSsid(ssid, header);
    if (memcmp(header, &kDwcNDWCSHAP, 8) != 0) {
        return;
    }
    MI_CpuCopy8(decoded, info, 0xA);
}
