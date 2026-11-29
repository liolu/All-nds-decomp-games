/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020c5fd4(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK func_ov123_020b8b1c;

void func_ov123_020b8b60(void) {
    func_ov123_020c5388(2, 1, 1, 8);
    func_ov123_020c5388(2, 0, 0x1D, 8);
    func_ov123_020c5fd4(1, 1);
    func_ov123_020c5fd4(0, 0x1D);
    func_ov123_020ae09c(&func_ov123_020b8b1c);
}
