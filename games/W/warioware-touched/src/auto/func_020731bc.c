/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020730b0();                      /* extern */
M2C_UNK func_0207e2d0();                     /* extern */
M2C_UNK func_0207e32c();                          /* extern */

void func_020731bc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0207e2d0(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0207e32c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020730b0(arg0);
}
