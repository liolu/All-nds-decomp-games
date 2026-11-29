/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bc760();                      /* extern */
extern s8 data_ov123_020dfb6c;
extern M2C_UNK func_ov123_020bc724;

void func_ov123_020bc7e4(void) {
    data_ov123_020dfb6c = 0;
    func_ov123_020bc760();
    func_ov123_020aa150(0x2D);
    func_ov123_020ae09c(&func_ov123_020bc724);
}
