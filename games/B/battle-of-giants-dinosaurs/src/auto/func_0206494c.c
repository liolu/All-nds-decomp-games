/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02064b30();                            /* extern */

void func_0206494c(void *arg0) {
    func_02064b30();
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (0x80 | M2C_FIELD(arg0, u8 *, 0x2C));
}
