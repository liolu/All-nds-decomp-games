/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200be7c();                 /* extern */
M2C_UNK func_0200cb34();                 /* extern */

void func_0200ca18(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x6D) != 0) && (M2C_FIELD(arg0, u8 *, 0x6C) == 0)) {
        func_0200cb34(arg0, 1);
        M2C_FIELD(arg0, u8 *, 0x6D) = 0U;
    }
    func_0200be7c(arg0, 1);
}
