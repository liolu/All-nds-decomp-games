#include "m2c.h"

M2C_UNK func_0201c6a0();                      /* extern */
M2C_UNK func_0202dc78();                          /* extern */
M2C_UNK func_0202dd18();                     /* extern */

void func_0201c600(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0202dd18(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0202dc78(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0201c6a0(arg0);
}
