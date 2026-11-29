/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c0f60();                          /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_ov123_020bc81c;

void func_ov123_020bc864(void) {
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    func_ov123_020c5388(3, 0, 0x14, 8);
    func_ov123_020ae09c(&func_ov123_020bc81c);
}
