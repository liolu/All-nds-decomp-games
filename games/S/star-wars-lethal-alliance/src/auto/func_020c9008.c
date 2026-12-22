#include "m2c.h"

M2C_UNK func_02002308();                         /* extern */
M2C_UNK func_020190b8();                         /* extern */

s32 func_020c9008(s32 arg0) {
    func_020190b8(arg0 + 0xA0);
    func_02002308(arg0);
    return arg0;
}
