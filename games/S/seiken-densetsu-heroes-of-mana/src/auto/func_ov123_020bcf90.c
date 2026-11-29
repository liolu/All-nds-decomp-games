/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa1cc(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020bcf5c;

void func_ov123_020bcf90(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020aa1cc(6);
    func_ov123_020ae09c(&func_ov123_020bcf5c);
}
