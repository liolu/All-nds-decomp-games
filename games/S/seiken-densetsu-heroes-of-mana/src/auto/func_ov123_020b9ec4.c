/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b9e28();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfb40;
extern M2C_UNK func_ov123_020b9dec;

void func_ov123_020b9ec4(void) {
    data_ov123_020dfb40 = 0;
    func_ov123_020b9e28();
    func_ov123_020aa58c();
    func_ov123_020aa150(0x26);
    func_ov123_020bf32c(0x10);
    func_ov123_020ae09c(&func_ov123_020b9dec);
}
