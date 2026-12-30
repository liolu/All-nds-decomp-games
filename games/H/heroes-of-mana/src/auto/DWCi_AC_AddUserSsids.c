/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 DWCi_AC_AddUserSsids(void *work) {
    s32 added;
    s32 added2;
    s32 i;
    u32 selectedSlot;
    u8 ch;
    u8 ch2;
    u8 entryCount;
    u8 ssidLen;
    u8 ssidLen2;
    void *profile;
    void *ssidEntry;

    entryCount = 0;
    profile    = work;
    i          = 0;
    ssidEntry  = work + 0x300;
    do {
        selectedSlot = GET_BITS(M2C_FIELD(work, u8 *, 0xD0C), 0, 4);
        if (((selectedSlot == 0) || (selectedSlot == (i + 1))) && (M2C_FIELD(profile, u8 *, 0xE7) != 0xFF)) {
            ssidLen = 0;
        loop_5:
            ch = M2C_FIELD((profile + ssidLen), u8 *, 0x40);
            if (ch != 0) {
                M2C_FIELD((ssidEntry + ssidLen), u8 *, 4) = ch;
                ssidLen += 1;
                if ((u32) ssidLen < 0x20U) {
                    goto loop_5;
                }
            }
            if (ssidLen != 0) {
                M2C_FIELD(ssidEntry, u8 *, 3) = ssidLen;
                added                         = 1;
                M2C_FIELD(ssidEntry, s8 *, 1) = i;
            } else {
                added = 0;
            }
            if (added != 0) {
                entryCount += 1;
                ssidEntry += 0x24;
            }
            if (M2C_FIELD(profile, u8 *, 0xE7) == 1) {
                ssidLen2 = 0;
            loop_14:
                ch2 = M2C_FIELD((profile + ssidLen2), u8 *, 0x60);
                if (ch2 != 0) {
                    M2C_FIELD((ssidEntry + ssidLen2), u8 *, 4) = ch2;
                    ssidLen2 += 1;
                    if ((u32) ssidLen2 < 0x20U) {
                        goto loop_14;
                    }
                }
                if (ssidLen2 != 0) {
                    M2C_FIELD(ssidEntry, u8 *, 3) = ssidLen2;
                    added2                        = 1;
                    M2C_FIELD(ssidEntry, s8 *, 1) = (s8) (i + 3);
                } else {
                    added2 = 0;
                }
                if (added2 != 0) {
                    entryCount += 1;
                    ssidEntry += 0x24;
                }
            }
        }
        i += 1;
        profile += 0x100;
    } while ((s32) i < 3);
    return entryCount;
}
