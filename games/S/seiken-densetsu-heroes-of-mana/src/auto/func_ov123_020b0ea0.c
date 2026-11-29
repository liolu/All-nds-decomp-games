/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020b0e5c;

void func_ov123_020b0ea0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    func_ov123_020c5388(3, 1, 0x3F, 0x40);
    func_ov123_020c5388(3, 0, 0x3F, 0x40);
    func_ov123_020ae09c(&func_ov123_020b0e5c);
}
