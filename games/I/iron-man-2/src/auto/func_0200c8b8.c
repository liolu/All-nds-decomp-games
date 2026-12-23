/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0200c244();                         /* extern */
s32 func_0200c7a8();                                /* extern */
M2C_UNK func_0200c920();                    /* extern */
M2C_UNK func_0200cb8c();                    /* extern */

void func_0200c8b8(void *arg0) {
    if (func_0200c7a8() != 0) {
        func_0200cb8c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        return;
    }
    func_0200c920(M2C_FIELD(arg0, s32 *, 0), (u32) (*func_0200c244(arg0) << 0x13) >> 0x1B);
}
