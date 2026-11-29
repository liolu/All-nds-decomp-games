/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020c5fd4(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfae8;
extern M2C_UNK func_ov123_020b1c38;

void func_ov123_020b1c84(void) {
    func_ov123_020c5388(2, 0, 0x15, 8);
    func_ov123_020c5fd4(0, 0x15);
    if (data_ov123_020dfae8 != 0) {
        func_ov123_020c5388(2, 1, 1, 8);
        func_ov123_020c5fd4(1, 1);
    }
    func_ov123_020ae09c(&func_ov123_020b1c38);
}
