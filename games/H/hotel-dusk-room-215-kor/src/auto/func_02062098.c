#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_020897dc();                         /* extern */

s32 func_02062098(s32 arg0) {
    func_020897dc(arg0 + 0x1F8);
    func_01ff987c(arg0 + 8);
    func_02004f08(arg0);
    return arg0;
}
