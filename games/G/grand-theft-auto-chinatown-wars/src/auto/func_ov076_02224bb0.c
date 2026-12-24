/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b780c();                             /* extern */
M2C_UNK func_ov076_02223d38();              /* extern */
s32 func_ov076_02223d40();                       /* extern */
M2C_UNK func_ov076_02224b4c();                      /* extern */
M2C_UNK func_ov076_02224bfc();         /* extern */

void func_ov076_02224bb0(s32 arg0) {
    s32 var_r4;

    func_ov076_02224bfc(arg0 + 0x738, func_020b780c(0x69), 0x200);
    var_r4 = 0;
    if (func_ov076_02223d40(arg0 + 0x338) > 0) {
        do {
            func_ov076_02223d38(arg0 + 0x338, var_r4);
            func_ov076_02224b4c();
            var_r4 += 1;
        } while (var_r4 < func_ov076_02223d40(arg0 + 0x338));
    }
}
