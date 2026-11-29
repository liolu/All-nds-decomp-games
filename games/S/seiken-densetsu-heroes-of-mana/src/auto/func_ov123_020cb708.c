#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_ov123_020cb320(s32);                   /* extern */
M2C_UNK func_ov123_020cb580(s32);                   /* extern */

s32 func_ov123_020cb708(s32 arg0) {
    func_ov123_020cb580(arg0 + 0xE8);
    func_ov123_020cb580(arg0 + 0x18);
    func_ov123_020cb320(arg0 + 4);
    func_02031a80(arg0);
    return arg0;
}
