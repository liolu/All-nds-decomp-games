#include "m2c.h"

M2C_UNK func_02025fb8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_ov123_0208a8d8(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d7610;

void func_ov123_0208a8a0(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[20];

    func_02025fb8(sp0, &data_ov123_020d7610);
    func_ov123_0208a8d8(arg0, arg1, sp0);
}
