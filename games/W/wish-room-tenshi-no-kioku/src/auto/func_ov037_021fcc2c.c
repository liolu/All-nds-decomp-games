#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */

s32 func_ov037_021fcc2c(s32 arg0) {
    func_020254b0(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
