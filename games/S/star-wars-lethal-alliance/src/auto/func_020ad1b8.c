#include "m2c.h"

M2C_UNK func_02080068();                         /* extern */
M2C_UNK func_020afb0c();                         /* extern */

s32 func_020ad1b8(s32 arg0) {
    func_02080068(arg0 + 0xD0);
    func_020afb0c(arg0 + 8);
    return arg0;
}
