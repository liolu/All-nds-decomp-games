/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov103_022222a0();              /* extern */

s32 func_ov103_02222280(s32 arg0, s32 arg1) {
    func_ov103_022222a0();
    func_ov103_022222a0(arg0 + 4, arg1);
    func_ov103_022222a0(arg0 + 8, arg1);
    return arg0;
}
