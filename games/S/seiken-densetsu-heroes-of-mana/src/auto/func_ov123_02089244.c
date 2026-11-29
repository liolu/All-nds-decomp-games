#include "m2c.h"

M2C_UNK func_02025fb8(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_ov123_020891e4(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d7028;

void func_ov123_02089244(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[24];

    func_02025fb8(sp0, &data_ov123_020d7028, arg1);
    func_ov123_020891e4(arg0, sp0);
}
