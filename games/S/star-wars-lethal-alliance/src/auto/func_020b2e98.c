#include "m2c.h"

M2C_UNK func_020ac994();                         /* extern */
M2C_UNK func_020ae37c();                         /* extern */
M2C_UNK func_020b2bf4();                         /* extern */

s32 func_020b2e98(s32 arg0) {
    func_020ae37c(arg0 + 0x124);
    func_020b2bf4(arg0 + 0xE0);
    func_020ac994(arg0);
    return arg0;
}
