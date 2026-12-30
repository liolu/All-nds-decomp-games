/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(s32 *);
s32 AOSS_Memcmp(void *, s32 *, s32);
extern M2C_UNK kAossEssid;

s32 AOSS_CheckAp(u32 *apList) {
    u32 apCount;
    s32 result;
    s32 matchCount;
    s32 i;
    u32 *entry;
    u32 count;
    void *ssid;

    entry      = apList;
    result     = 0;
    matchCount = 0;
    count      = *entry;
    apCount    = count;
    if (count == 0) {
        return 5;
    }
    if (count > 0x40U) {
        apCount = 0x40;
    }
    i = 0;
    if ((s32) apCount > 0) {
        ssid = entry + 2;
        do {
            if ((M2C_FIELD(entry, s32 *, 0x54) & 1) && (M2C_FIELD(entry, s32 *, 4) == AOSS_Strlen(&kAossEssid)) &&
                (AOSS_Memcmp(ssid, &kAossEssid, AOSS_Strlen(&kAossEssid)) == 0)) {
                matchCount += 1;
            }
            entry = (void *) ((u8 *) (u8 *) entry + 0x54);
            ssid  = (void *) ((u8 *) (u8 *) ssid + 0x54);
            i += 1;
        } while (i < (s32) apCount);
    }
    if (matchCount > 1) {
        result = 4;
    }
    if (matchCount == 0) {
        result = 5;
    }
    return result;
}
