/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();            /* extern */

void func_0201e444(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if (arg1 != 0) {
        if (arg2 != 0) {
            func_0201e41c(arg0, 0x40, 1);
            return;
        }
        func_0201e41c(arg0, 0x20, 1);
        return;
    }
    func_0201e41c(arg0, 0x20, 0);
    func_0201e41c(arg0, 0x40, 0);
}
