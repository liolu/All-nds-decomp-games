#include "m2c.h"

M2C_UNK func_ov123_020ca628(M2C_UNK, s16);          /* extern */
M2C_UNK func_ov123_020ca73c(M2C_UNK, s32);          /* extern */
M2C_UNK func_ov123_020caa04(M2C_UNK, M2C_UNK);      /* extern */

void func_ov123_020cc2d8(void *arg0, M2C_UNK arg1) {
    func_ov123_020ca628(arg1, M2C_FIELD(arg0, s16 *, 8));
    func_ov123_020caa04(arg1, 2);
    func_ov123_020ca73c(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    func_ov123_020ca73c(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    func_ov123_020ca628(arg1, M2C_FIELD(arg0, s16 *, 0x14));
    func_ov123_020caa04(arg1, 2);
}
