/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *data_ov123_020dfb9c;
extern M2C_UNK func_ov123_020bf83c;

void func_ov123_020bf9e8(void) {
    M2C_FIELD(data_ov123_020dfb9c, s8 *, 0x18)  = 1;
    M2C_FIELD(data_ov123_020dfb9c, s32 *, 0x14) = func_ov123_020c72a4(0, &func_ov123_020bf83c, 0, 0x78);
}
