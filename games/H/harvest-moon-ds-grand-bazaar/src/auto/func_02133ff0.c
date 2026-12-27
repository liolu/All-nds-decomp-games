#include "m2c.h"

M2C_UNK func_020c7cac();                          /* extern */
M2C_UNK func_020c7d34();                     /* extern */
M2C_UNK func_02134090();                      /* extern */

void func_02133ff0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020c7d34(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020c7cac(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02134090(arg0);
}
