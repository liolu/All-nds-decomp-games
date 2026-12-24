/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov084_02224b48();                   /* extern */
M2C_UNK func_ov084_02224ff8();                   /* extern */

s32 func_ov084_02225558(s32 arg0) {
    func_ov084_02224ff8(arg0 + 8);
    func_ov084_02224b48(arg0);
    func_02001870(arg0);
    return arg0;
}
