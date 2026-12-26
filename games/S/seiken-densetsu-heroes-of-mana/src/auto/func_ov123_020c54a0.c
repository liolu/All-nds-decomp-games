/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK G2x_SetBlendBrightness_(s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c60c0(M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020dfbe0;

void func_ov123_020c54a0(void) {
    data_ov123_020dfbe0 = func_ov123_020c60c0(0x18, 4);
    G2x_SetBlendBrightness_(0x04000050, 0x3F, 0x10);
    G2x_SetBlendBrightness_(0x04001050, 0x3F, 0x10);
}
