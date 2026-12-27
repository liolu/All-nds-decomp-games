/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f3bf8();                         /* extern */
M2C_UNK func_020f3fdc();                      /* extern */
M2C_UNK func_020f43c0();                         /* extern */

void func_020f9f20(void *arg0) {
    func_020f3bf8(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020f43c0(arg0 + 0x1C);
    func_020f3fdc(arg0 + 0x68);
    func_020f3fdc(arg0 + 0x9C);
}
