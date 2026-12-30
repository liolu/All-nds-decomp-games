#include "m2c.h"

s32 memcmp(void *, s32 *, s32);
s32 DWC_BACKUPlCheckAddress(void *);
s32 DWC_BACKUPlCheckIp(void *, s32 *);
s32 DWC_BACKUPlCheckSsid(void *);
s32 DWCi_BACKUPlConvMaskAddr(u8, s32 *);
extern M2C_UNK kZeroIpAddr;

s32 DWCi_BM_CheckAp(void *profile) {
    u8 netmask[8];
    u8 apType;
    u8 maskBits;

    apType = M2C_FIELD(profile, u8 *, 0xE7);
    if (apType == 0xFF) {
        return 1;
    }
    if ((u32) apType > 2U) {
        return 0;
    }
    if (DWC_BACKUPlCheckSsid(profile + 0x40) == 0) {
        return 0;
    }
    if (memcmp(profile + 0xC0, &kZeroIpAddr, 4) != 0) {
        if (DWC_BACKUPlCheckAddress(profile + 0xC4) == 0) {
            return 0;
        }
        maskBits = M2C_FIELD(profile, u8 *, 0xD0);
        if ((u32) maskBits > 0x20U) {
            return 0;
        }
        DWCi_BACKUPlConvMaskAddr(maskBits, netmask);
        if (DWC_BACKUPlCheckIp(profile + 0xC0, netmask) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((memcmp(profile + 0xC8, &kZeroIpAddr, 4) != 0) && (DWC_BACKUPlCheckAddress(profile + 0xC8) == 0) &&
        (DWC_BACKUPlCheckAddress(profile + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
