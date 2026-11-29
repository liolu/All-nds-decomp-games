#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020aea24(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfaf8;
extern M2C_UNK func_ov123_020b2464;

void func_ov123_020b2254(s32 arg0) {
    func_ov123_020bf2c8();
    if (arg0 == 0) {
        data_ov123_020dfaf8 = 1;
        func_ov123_020bf32c(0x10);
    } else {
        data_ov123_020dfaf8 = 2;
        func_ov123_020bf32c(0x12);
    }
    func_ov123_020aea24(0);
    func_ov123_020ae09c(&func_ov123_020b2464);
}
