/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011008(s32, s32, M2C_UNK);             /* extern */
s32 func_ov123_0208d43c();                          /* extern */
s32 func_ov123_020a0bcc();                          /* extern */
M2C_UNK func_ov123_020a9734();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020be9dc();                          /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfb68;
extern M2C_UNK func_ov123_020b68b0;
extern M2C_UNK func_ov123_020bc7e4;

void func_ov123_020bc170(void) {
    s32 temp_r4;

    temp_r4 = func_ov123_020be9dc();
    if (func_ov123_0208d43c() == 0) {
        return;
    }
    func_02011008(func_ov123_020a0bcc(), temp_r4 + 0xF0, 0xE);
    func_02011008(func_ov123_020a0bcc(), temp_r4 + 0x1F0, 0xE);
    func_ov123_020a9734();
    func_ov123_020c573c(0);
    func_ov123_020c5f78(0, 0x15);
    if (data_ov123_020dfb68 == 0) {
        func_ov123_020ae088(0, 1);
        func_ov123_020ae09c(&func_ov123_020b68b0);
        return;
    }
    func_ov123_020ae088(0, 1);
    func_ov123_020ae09c(&func_ov123_020bc7e4);
}
