/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae04c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK func_ov123_020bca5c;

void func_ov123_020b9cdc(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020c573c(0);
    func_ov123_020a9f34();
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x15);
    func_ov123_020ae088(0, 0);
    func_ov123_020ae04c(0, 1);
    func_ov123_020ae09c(&func_ov123_020bca5c);
}
