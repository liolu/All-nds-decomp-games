/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ae0();                             /* extern */
M2C_UNK func_01fff78c();                            /* extern */

void func_020da03c(void *arg0, void *arg1) {
    func_01fff78c();
    if (M2C_FIELD(arg0, u8 *, 0xA5) != 0) {
        if (func_01ff8ae0(3) == 0) {
            M2C_FIELD(arg1, u16 *, 0x10) = 0x7FFFU;
            return;
        }
        M2C_FIELD(arg1, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x78);
    }
}
