/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                            /* extern */
M2C_UNK func_020aa740();                         /* extern */

s32 func_ov084_02224c98(s32 arg0) {
    func_020a297c();
    func_020aa740(arg0 + 8);
    return arg0;
}
