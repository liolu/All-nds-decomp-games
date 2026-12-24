/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov000_022028ac();                   /* extern */
s32 func_ov000_02204994();                       /* extern */

void func_ov000_0220e5bc(s32 arg0) {
    func_020af454();
    if (func_ov000_02204994(arg0) != 0) {
        func_ov000_022028ac(arg0);
    }
}
