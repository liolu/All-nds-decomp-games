/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020aa29c(s32);                       /* extern */
s32 func_ov123_020c44b8(s32, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020d9bd8;
extern s32 data_ov123_020dfb98;
extern M2C_UNK func_ov123_020bf418;

void func_ov123_020bf464(s32 arg0) {
    data_ov123_020dfb98 = func_ov123_020c44b8(func_ov123_020aa29c(*(s32 *) ((u8 *) &data_ov123_020d9bd8 + (arg0 * 4))), 0, 4);
    func_ov123_020c72a4(1, &func_ov123_020bf418, 0, 0x78);
}
