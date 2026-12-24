/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                    /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a2c();               /* extern */
M2C_UNK func_020a23b8();     /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_02221984();                   /* extern */

void func_ov093_02223398(s32 arg0, s32 arg1, s32 arg2) {
    func_020af454();
    func_02002010(arg0 + 0x1C, 0x1E);
    if (arg1 != 0) {
        if (arg2 != 0) {
            func_020a1a2c(func_020a1988(0), 1, 0);
        }
        func_ov093_02221984(arg0);
        return;
    }
    func_020a1a2c(func_020a1988(0), 0, 0);
    func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
}
