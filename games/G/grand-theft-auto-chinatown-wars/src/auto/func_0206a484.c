/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02069d40();                            /* extern */

void func_0206a484(void *arg0) {
    func_02069d40();
    if ((u32) M2C_FIELD(arg0, u32 *, 0xA4) > 0x28U) {
        M2C_FIELD(arg0, s8 *, 0xA8) = 1;
    }
}
