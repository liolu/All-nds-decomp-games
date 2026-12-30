/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_StopMatching(s32, s32);

s32 DWCi_ProcessNNFailure(s32 ignore) {
    void *work;

    if (ignore != 0) {
        return 1;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) != 3) {
        work                         = DWCi_GetMatchWork();
        M2C_FIELD(work, u8 *, 0x17D) = (u8) (M2C_FIELD(work, u8 *, 0x17D) + 1);
    }
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3) || ((u32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x17D) >= 5U)) {
        DWCi_StopMatching(6, 0xFFFEAE6C);
        return 0;
    }
    return 1;
}
