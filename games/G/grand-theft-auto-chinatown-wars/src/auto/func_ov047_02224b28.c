/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2454();                   /* extern */
M2C_UNK func_ov047_02224b48();             /* extern */
M2C_UNK func_ov047_02224b8c();        /* extern */

s32 func_ov047_02224b28(s32 arg0) {
    M2C_UNK sp0;

    func_ov047_02224b48(&sp0);
    func_ov047_02224b8c(&sp0, arg0);
    func_020a2454(&sp0);
    return arg0;
}
