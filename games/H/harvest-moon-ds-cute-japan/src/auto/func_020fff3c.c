/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f94e8();                         /* extern */
M2C_UNK func_020f9f34();                      /* extern */
M2C_UNK func_020fa318();                         /* extern */

void func_020fff3c(void *arg0) {
    func_020f94e8(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020fa318(arg0 + 0x1C);
    func_020f9f34(arg0 + 0x68);
    func_020f9f34(arg0 + 0x9C);
}
