/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov046_022240b0();              /* extern */

s32 func_ov046_02224090(s32 arg0, s32 arg1) {
    func_ov046_022240b0();
    func_ov046_022240b0(arg0 + 4, arg1);
    func_ov046_022240b0(arg0 + 8, arg1);
    return arg0;
}
