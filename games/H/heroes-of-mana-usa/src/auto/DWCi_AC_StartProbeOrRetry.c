#include "m2c.h"

s32 DWCi_AC_MakeSsidList(s32);
s32 DWCi_AC_RetrySearch(void *);
s8 DWCi_AC_GetHiddenSsidChannel(s32);

s32 DWCi_AC_StartProbeOrRetry(void *work) {
    if ((M2C_FIELD(work, u16 *, 0xD16) != 0) && (DWCi_AC_MakeSsidList(2) != 0)) {
        M2C_FIELD(work, s8 *, 0xD11) = DWCi_AC_GetHiddenSsidChannel(0);
        return 5;
    }
    if ((u32) (GET_BITS(M2C_FIELD(work, u8 *, 0xD0B), 4, 4)) >= 1U) {
        return 6;
    }
    return DWCi_AC_RetrySearch(work);
}
