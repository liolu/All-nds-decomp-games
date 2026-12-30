#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020897dc();                         /* extern */

s32 func_02062078(s32 arg0) {
    func_020897dc(arg0 + 0x1F8);
    func_01ff987c(arg0 + 8);
    return arg0;
}
