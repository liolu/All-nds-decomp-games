#include "m2c.h"

M2C_UNK func_ov123_020ca608(M2C_UNK, void *);       /* extern */
M2C_UNK func_ov123_020ca628(M2C_UNK, s16);          /* extern */
M2C_UNK func_ov123_020ca73c(M2C_UNK, s32);          /* extern */
M2C_UNK func_ov123_020ca958(M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_ov123_020caa04(M2C_UNK, M2C_UNK);      /* extern */

void func_ov123_020cc4a4(void *arg0, M2C_UNK arg1) {
    func_ov123_020ca628(arg1, M2C_FIELD(arg0, s16 *, 8));
    func_ov123_020caa04(arg1, 2);
    func_ov123_020ca73c(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    func_ov123_020ca73c(arg1, M2C_FIELD(arg0, s32 *, 0x10));
    func_ov123_020ca958(arg1, arg0 + 0x14, 8);
    func_ov123_020ca608(arg1, arg0 + 0x1C);
    func_ov123_020ca608(arg1, arg0 + 0x34);
}
