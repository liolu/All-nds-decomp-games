#include "m2c.h"

M2C_UNK func_02011008(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02023c6c(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_ov123_0208fe8c(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d7744;

void func_ov123_0208ffc8(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp8[16];
    u8 sp0[8];

    func_ov123_0208fe8c(arg0, sp0);
    if (func_02023c6c(sp0, &data_ov123_020d7744, 8) != 0) {
        return;
    }
    func_02011008(sp8, arg1, 0xA);
}
