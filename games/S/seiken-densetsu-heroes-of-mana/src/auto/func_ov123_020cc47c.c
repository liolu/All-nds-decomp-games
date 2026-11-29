#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_ov123_020cc2c0(s32);                   /* extern */

s32 func_ov123_020cc47c(s32 arg0) {
    func_ov123_020cc2c0(arg0 + 0x34);
    func_ov123_020cc2c0(arg0 + 0x1C);
    func_02031a80(arg0);
    return arg0;
}
