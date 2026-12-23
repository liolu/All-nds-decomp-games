/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */

void func_0205cf70(void *arg0) {
    func_0201e41c(M2C_FIELD(arg0, s32 *, 4), 0x80, 1);
    func_0201e41c(M2C_FIELD(arg0, s32 *, 8), 0x80, 1);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0201e41c(M2C_FIELD(arg0, s32 *, 0xC), 0x80, 1);
    }
}
