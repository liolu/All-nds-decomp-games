#include "m2c.h"

s32 func_ov123_0206f54c(s32);                       /* extern */
M2C_UNK func_ov123_0208d158(M2C_UNK);               /* extern */
s32 func_ov123_0208d1fc(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_0208f6d0(s32, M2C_UNK, s32);     /* extern */
extern s32 data_ov123_020dbee4;

s32 func_ov123_0208f92c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_ov123_0208d1fc(1);
    temp_r0 = func_ov123_0208d1fc(4);
    func_ov123_0208f6d0(temp_r5, arg0, temp_r0);
    data_ov123_020dbee4 = 4;
    if (func_ov123_0206f54c(temp_r0) == 0) {
        return 0xC;
    }
    func_ov123_0208d158(2);
    return 0x11;
}
