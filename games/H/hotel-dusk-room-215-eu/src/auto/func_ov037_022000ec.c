#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */

s32 func_ov037_022000ec(s32 arg0) {
    func_020263d4(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
