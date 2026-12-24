/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov067_02222ecc();              /* extern */

s32 func_ov067_02222eac(s32 arg0, s32 arg1) {
    func_ov067_02222ecc();
    func_ov067_02222ecc(arg0 + 4, arg1);
    func_ov067_02222ecc(arg0 + 8, arg1);
    return arg0;
}
