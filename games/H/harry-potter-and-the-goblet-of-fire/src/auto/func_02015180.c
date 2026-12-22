/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b5cc();                     /* extern */
M2C_UNK func_0200b62c();                          /* extern */
M2C_UNK func_020150c8();                      /* extern */

void func_02015180(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0200b5cc(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0200b62c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020150c8(arg0);
}
