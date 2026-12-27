/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f54e0();                         /* extern */
M2C_UNK func_020f58c4();                      /* extern */
M2C_UNK func_020f5ca8();                         /* extern */

void func_020fb8fc(void *arg0) {
    func_020f54e0(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020f5ca8(arg0 + 0x1C);
    func_020f58c4(arg0 + 0x68);
    func_020f58c4(arg0 + 0x9C);
}
