/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b1910();                      /* extern */
extern s8 data_ov123_020dfae4;
extern M2C_UNK func_ov123_020b18d4;

void func_ov123_020b1994(void) {
    data_ov123_020dfae4 = 0;
    func_ov123_020b1910();
    func_ov123_020aa150(0x21);
    func_ov123_020ae09c(&func_ov123_020b18d4);
}
