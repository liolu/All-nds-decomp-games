#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_ov123_020cc2c0(s32);                   /* extern */

s32 func_ov123_020cc6c8(s32 arg0) {
    func_ov123_020cc2c0(arg0 + 0x48);
    func_ov123_020cc2c0(arg0 + 0x30);
    func_02031a80(arg0);
    return arg0;
}
