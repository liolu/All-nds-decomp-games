/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WCM_EndSearchAsync();
s32 DWCi_AC_SetError(s32);

s8 DWCi_AC_SelectAp(void *work, s8 state) {
    s8 result;
    u8 index;
    u8 apCount;

    result = state;
    if (result == 0x11) {
        return result;
    }
    apCount = M2C_FIELD(work, u8 *, 0xD12);
    index   = 0;
    for (index = 0; index < apCount; index++) {
        if (M2C_FIELD((work + (index * 4)), u8 *, 0x444) == 0) {
            break;
        }
    }
    if (result == 6) {
        if (apCount == index) {
            if (index == 0) {
                DWCi_AC_SetError(5);
            } else {
                DWCi_AC_SetError(6);
            }
            return 0x11;
        }
        goto block_17;
    }
    if (apCount == 0) {
        return result;
    }
    if (apCount == index) {
        return result;
    }
    if ((u32) M2C_FIELD((work + (index * 4)), u8 *, 0x446) < 0x14U) {
        return result;
    }
block_17:
    M2C_FIELD(work, u8 *, 0xD13) = index;
    if (WCM_EndSearchAsync() != 1) {
        M2C_FIELD(work, s8 *, 0xD0E) = result;
        result                       = 7;
    }
    return result;
}
