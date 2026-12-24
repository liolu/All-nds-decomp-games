/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02227bc8();              /* extern */

s32 func_ov098_02227ba8(s32 arg0, s32 arg1) {
    func_ov098_02227bc8();
    func_ov098_02227bc8(arg0 + 4, arg1);
    func_ov098_02227bc8(arg0 + 8, arg1);
    return arg0;
}
