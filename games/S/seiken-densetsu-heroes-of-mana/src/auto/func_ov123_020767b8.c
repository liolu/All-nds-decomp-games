#include "m2c.h"

M2C_UNK func_ov123_020756c0(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK func_ov123_020756cc(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020756d8(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_02076804(M2C_UNK *, M2C_UNK);    /* extern */

void func_ov123_020767b8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[0x10];
    u8 sp10[0x58];

    func_ov123_020756d8(sp10);
    func_ov123_020756cc(sp10, arg0, arg1);
    func_ov123_020756c0(sp0, sp10);
    func_ov123_02076804(sp0, arg2);
}
