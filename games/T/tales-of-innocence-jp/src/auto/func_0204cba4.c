/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047708();                    /* extern */
M2C_UNK func_02047fcc();               /* extern */
s32 func_02047fec();                        /* extern */

void func_0204cba4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02047fec(arg2, arg3)) {
        func_02047fcc(arg2, arg3, 0);
    }
    func_02047708(arg0, arg0 + arg1);
}
