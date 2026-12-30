/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(s32, M2C_UNK *, M2C_UNK);         /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
extern M2C_UNK data_ov123_020d5040;

s32 DWCi_AC_MatchFreeSpotSsid(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(DWCi_AC_GetWork(0x10), u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0 == 0) || (temp_r0 == 6)) && (strncmp(arg0 + 0xC, &data_ov123_020d5040, 8) == 0)) {
        return 8;
    }
    return 0;
}
