#include "m2c.h"

M2C_UNK func_01ff913c();                         /* extern */
M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_02052b2c();                         /* extern */
M2C_UNK func_02094664();                         /* extern */

s32 func_02092244(s32 arg0) {
    func_01ff9878(arg0 + 0x108);
    func_02094664(arg0 + 0x218);
    func_01ff913c(arg0 + 0x244);
    func_02052b2c(arg0 + 0x304);
    return arg0;
}
