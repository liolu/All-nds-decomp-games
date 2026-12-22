#include "m2c.h"

M2C_UNK func_02007b10();                          /* extern */
M2C_UNK func_02007b90();                     /* extern */
M2C_UNK func_02061108();                      /* extern */

void func_02061068(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02007b90(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02007b10(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02061108(arg0);
}
