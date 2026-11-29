#include "m2c.h"

M2C_UNK func_02025fb8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_ov123_02079fc0(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d5a5c;

void func_ov123_02079f88(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[20];

    func_02025fb8(sp0, &data_ov123_020d5a5c);
    func_ov123_02079fc0(arg0, arg1, sp0);
}
