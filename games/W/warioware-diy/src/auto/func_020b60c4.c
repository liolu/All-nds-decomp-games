#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */
M2C_UNK func_020b607c();                            /* extern */

s32 func_020b60c4(s32 arg0) {
    func_020b607c();
    func_02002878(arg0);
    return arg0;
}
