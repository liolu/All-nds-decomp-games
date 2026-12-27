#include "m2c.h"

M2C_UNK func_020112e0();                      /* extern */
M2C_UNK func_0201d1d8();                          /* extern */
M2C_UNK func_0201d240();                     /* extern */

void func_02011240(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0201d240(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0201d1d8(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020112e0(arg0);
}
