/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov013_0222690c();              /* extern */

s32 func_ov013_022268ec(s32 arg0, s32 arg1) {
    func_ov013_0222690c();
    func_ov013_0222690c(arg0 + 4, arg1);
    func_ov013_0222690c(arg0 + 8, arg1);
    return arg0;
}
