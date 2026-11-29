/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020bc278;

void func_ov123_020bc294(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020bc278);
}
