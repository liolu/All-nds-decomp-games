/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020aea24(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020b0b7c;
extern M2C_UNK func_ov123_020b0cf0;

void func_ov123_020b0d08(void) {
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020aea24(&func_ov123_020b0b7c);
    func_ov123_020ae09c(&func_ov123_020b0cf0);
}
