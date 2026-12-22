#include "m2c.h"

M2C_UNK func_02008464();                         /* extern */
M2C_UNK func_020a27c4();                         /* extern */

s32 func_020a0238(s32 arg0) {
    func_02008464(arg0 + 0x28);
    func_020a27c4(arg0 + 4);
    return arg0;
}
