/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
s32 DWCi_AC_IsUsbApSsid(void *);                    /* extern */
s32 DWCi_AC_IsShopSsid(void *);                    /* extern */

s32 DWCi_AC_MatchSpecialSsid(void *arg0) {
    u32 temp_r0_2;
    u32 temp_r0_3;
    void *temp_r0;

    temp_r0   = DWCi_AC_GetWork(0x10);
    temp_r0_2 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_2 == 0) || (temp_r0_2 == 4)) && ((u8) (((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (DWCi_AC_IsUsbApSsid(arg0 + 0xC) == 1)) {
        return 6;
    }
    temp_r0_3 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0_3 == 0) || (temp_r0_3 == 5)) && ((u8) (((s32) M2C_FIELD(arg0, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (DWCi_AC_IsShopSsid(arg0 + 0xC) == 1)) {
        return 7;
    }
    return -1;
}
