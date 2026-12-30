#include "m2c.h"

s32 DWCi_AC_MakeSsidList(M2C_UNK);                   /* extern */
s32 DWCi_AC_RetrySearch(void *);                    /* extern */
s8 DWCi_AC_GetHiddenSsidChannel(M2C_UNK);                    /* extern */

s32 DWCi_AC_StartProbeOrRetry(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (DWCi_AC_MakeSsidList(2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = DWCi_AC_GetHiddenSsidChannel(0);
        return 5;
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) >= 1U) {
        return 6;
    }
    return DWCi_AC_RetrySearch(arg0);
}
