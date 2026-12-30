/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWC_GetGsProfileId(s32, s32);                  /* extern */
s32 DWCi_GetUserData();                          /* extern */
extern void *data_ov123_020e18bc;

s32 DWCi_GetProfileIDFromList(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_ov123_020e18bc, s32 *, 0x18);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r0 = DWC_GetGsProfileId(DWCi_GetUserData(), (arg0 * 0xC) + temp_r4);
    if ((temp_r0 != 0) && (temp_r0 != -1)) {
        return temp_r0;
    }
    return 0;
}
