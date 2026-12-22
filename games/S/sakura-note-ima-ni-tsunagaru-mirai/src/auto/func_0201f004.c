#include "m2c.h"

M2C_UNK func_0200f940();                          /* extern */
M2C_UNK func_0200f9e0();                     /* extern */
M2C_UNK func_0201f0a4();                      /* extern */

void func_0201f004(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0200f9e0(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0200f940(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0201f0a4(arg0);
}
