#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0205bb7c();                         /* extern */

s32 func_0205b438(s32 arg0) {
    func_0205bb7c(arg0 + 0x48);
    func_02004f08(arg0);
    return arg0;
}
