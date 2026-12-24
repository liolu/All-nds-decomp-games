/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();               /* extern */
s32 func_ov001_02215794();                          /* extern */

s32 func_ov001_022157c4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov001_02215794();
    func_02136e14(temp_r0, 0, arg0);
    return temp_r0;
}
