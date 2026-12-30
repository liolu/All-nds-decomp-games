#include "m2c.h"

s32 memcmp(s32 *, s32 *, s32);
s32 DWCi_AC_DecodeShopSsid(s32, s32 *);
extern M2C_UNK kDwcNDWCSHAP;

s32 DWCi_AC_IsShopSsid(s32 ssid) {
    u8 decoded[28];

    DWCi_AC_DecodeShopSsid(ssid, decoded);
    if (memcmp(decoded, &kDwcNDWCSHAP, 8) == 0) {
        return 1;
    }
    return 0;
}
