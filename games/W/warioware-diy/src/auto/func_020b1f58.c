#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */
M2C_UNK func_020b1834();                         /* extern */

s32 func_020b1f58(s32 arg0) {
    func_020b1834(arg0 + 4);
    func_02002878(arg0);
    return arg0;
}
