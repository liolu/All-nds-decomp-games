/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b1cf4();                      /* extern */
extern s8 data_ov123_020dfae8;
extern M2C_UNK func_ov123_020b1c84;

void func_ov123_020b1d90(void) {
    func_ov123_020b1cf4();
    func_ov123_020aa150(0x20);
    data_ov123_020dfae8 = func_ov123_020a9f78(0x3C, -1, 0);
    func_ov123_020ae09c(&func_ov123_020b1c84);
}
