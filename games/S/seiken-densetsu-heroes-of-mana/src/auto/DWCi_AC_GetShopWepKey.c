#include "m2c.h"

s32 DWCi_AC_MakeShopWepKey(s32 *, s32);
s32 DWCi_AC_DecodeShopSsid(s32, s32 *);

void DWCi_AC_GetShopWepKey(s32 ssid, s32 wepKey) {
    u8 decoded[24];

    DWCi_AC_DecodeShopSsid(ssid, decoded);
    DWCi_AC_MakeShopWepKey(decoded, wepKey);
}
