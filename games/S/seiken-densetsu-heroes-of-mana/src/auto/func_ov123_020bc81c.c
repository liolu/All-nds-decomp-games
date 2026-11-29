/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK func_ov123_020bc4a8;

void func_ov123_020bc81c(void) {
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020c5f78(0, 0x14);
    func_ov123_020ae088(0, 1);
    func_ov123_020ae09c(&func_ov123_020bc4a8);
}
