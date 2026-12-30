/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK WifiSetup_MD5Memset(void *, s32, s32);      /* extern */
M2C_UNK WifiSetup_MD5Encode(M2C_UNK *, void *, s32); /* extern */
M2C_UNK WifiSetup_MD5Update(void *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020dd580;

void WifiSetup_MD5Final(M2C_UNK *arg0, void *arg1) {
    u8 sp0[8];
    s32 var_r2;
    u32 temp_r1;

    WifiSetup_MD5Encode((void *) sp0, arg1 + 0x10, 8);
    temp_r1 = ((u32) M2C_FIELD(arg1, u32 *, 0x10) >> 3) & 0x3F;
    if (temp_r1 < 0x38U) {
        var_r2 = 0x38 - temp_r1;
    } else {
        var_r2 = 0x78 - temp_r1;
    }
    WifiSetup_MD5Update(arg1, &data_ov123_020dd580, var_r2);
    WifiSetup_MD5Update(arg1, (void *) sp0, 8);
    WifiSetup_MD5Encode(arg0, arg1, 0x10);
    WifiSetup_MD5Memset(arg1, 0, 0x58);
}
