#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_ov002_021744e4();                   /* extern */

s32 func_ov002_0217324c(s32 arg0) {
    func_ov002_021744e4(arg0 + 0x10);
    func_02029180(arg0);
    return arg0;
}
