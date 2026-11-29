/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020aea24(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aea94();                      /* extern */
M2C_UNK func_ov123_020be8e8();                      /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfadc;
extern M2C_UNK func_ov123_020b0cb8;

void func_ov123_020b0b7c(s32 arg0) {
    if (arg0 == 2) {
        func_ov123_020be8e8();
        data_ov123_020dfadc = 1;
        func_ov123_020bf2c8();
        func_ov123_020bf32c(0x10);
    } else if (arg0 == 3) {
        data_ov123_020dfadc = 2;
        func_ov123_020bf2c8();
        func_ov123_020bf32c(0x12);
    } else {
        data_ov123_020dfadc = 0;
        func_ov123_020bf2c8();
        func_ov123_020bf32c(0x12);
    }
    func_ov123_020aea24(0);
    func_ov123_020aea94();
    func_ov123_020ae09c(&func_ov123_020b0cb8);
}
