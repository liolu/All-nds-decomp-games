/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov051_022222dc();              /* extern */

s32 func_ov051_022222bc(s32 arg0, s32 arg1) {
    func_ov051_022222dc();
    func_ov051_022222dc(arg0 + 4, arg1);
    func_ov051_022222dc(arg0 + 8, arg1);
    return arg0;
}
