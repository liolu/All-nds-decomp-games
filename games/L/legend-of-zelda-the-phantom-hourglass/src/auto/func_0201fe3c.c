#include "m2c.h"

M2C_UNK func_02008d14();                          /* extern */
M2C_UNK func_02008db4();                     /* extern */
M2C_UNK func_0201fedc();                      /* extern */

void func_0201fe3c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02008db4(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02008d14(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0201fedc(arg0);
}
