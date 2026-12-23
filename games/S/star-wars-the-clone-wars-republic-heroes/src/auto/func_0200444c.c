/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200452c();                 /* extern */
M2C_UNK func_02073890();                            /* extern */

void func_0200444c(void *arg0) {
    func_02073890();
    if (M2C_FIELD(arg0, u8 *, 0x68) != 0) {
        M2C_FIELD(arg0, u8 *, 0x68) = 0U;
        func_0200452c(arg0, M2C_FIELD(arg0, s32 *, 0x60));
    }
}
