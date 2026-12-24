/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                         /* extern */
M2C_UNK func_020b7848();                    /* extern */
s32 func_ov000_02204994();                       /* extern */

void func_ov000_0220e6a0(s32 arg0, s32 arg1) {
    if (func_ov000_02204994(arg1) != 0) {
        func_020b7848(arg0, arg1 + 0x1C);
        return;
    }
    func_020a2a28(arg0);
}
