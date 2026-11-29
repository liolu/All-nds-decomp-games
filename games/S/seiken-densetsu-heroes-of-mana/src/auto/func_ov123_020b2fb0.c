/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b2f2c();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfb08;
extern M2C_UNK func_ov123_020b2ef0;

void func_ov123_020b2fb0(void) {
    data_ov123_020dfb08 = 0;
    func_ov123_020b2f2c();
    func_ov123_020aa58c();
    func_ov123_020aa150(0x23);
    func_ov123_020bf32c(0x10);
    func_ov123_020ae09c(&func_ov123_020b2ef0);
}
