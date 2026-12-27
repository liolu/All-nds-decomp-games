/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f40f4();                      /* extern */
M2C_UNK func_020f425c();                      /* extern */
M2C_UNK func_020f44c0();                      /* extern */
M2C_UNK func_020f45d8();                      /* extern */

void func_020f4c60(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020f45d8(arg0 + 0x118);
    }
    func_020f44c0(arg0 + 0x1C);
    func_020f425c(arg0 + 0x50);
    func_020f40f4(arg0 + 0x68);
    func_020f40f4(arg0 + 0x9C);
}
