/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c0f60();                          /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020dfaf4;
extern M2C_UNK func_ov123_020b1ed0;

void func_ov123_020b1f48(void) {
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    if (data_ov123_020dfaf4 == 0) {
        func_ov123_020c5388(3, 1, 1, 8);
    }
    func_ov123_020c5388(3, 0, 0x15, 8);
    func_ov123_020ae09c(&func_ov123_020b1ed0);
}
