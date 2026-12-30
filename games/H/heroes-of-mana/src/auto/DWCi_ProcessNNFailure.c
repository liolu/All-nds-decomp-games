/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_StopMatching(M2C_UNK, s32);          /* extern */

s32 DWCi_ProcessNNFailure(s32 arg0) {
    void *temp_r0;

    if (arg0 != 0) {
        return 1;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) != 3) {
        temp_r0                         = DWCi_GetMatchWork();
        M2C_FIELD(temp_r0, u8 *, 0x17D) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x17D) + 1);
    }
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3) || ((u32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x17D) >= 5U)) {
        DWCi_StopMatching(6, 0xFFFEAE6C);
        return 0;
    }
    return 1;
}
