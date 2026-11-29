#include "m2c.h"

s32 func_ov123_02084f84();                          /* extern */
M2C_UNK func_ov123_02086450(M2C_UNK);               /* extern */
s32 func_ov123_02086494(M2C_UNK);                   /* extern */

void func_ov123_020846f8(M2C_UNK arg0) {
    if (func_ov123_02084f84() == 0) {
        return;
    }
    if (func_ov123_02086494(arg0) == 0) {
        return;
    }
    func_ov123_02086450(arg0);
}
