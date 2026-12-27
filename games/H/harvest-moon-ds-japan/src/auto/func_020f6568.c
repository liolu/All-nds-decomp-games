/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f59dc();                      /* extern */
M2C_UNK func_020f5b44();                      /* extern */
M2C_UNK func_020f5da8();                      /* extern */
M2C_UNK func_020f5ec0();                      /* extern */

void func_020f6568(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020f5ec0(arg0 + 0x118);
    }
    func_020f5da8(arg0 + 0x1C);
    func_020f5b44(arg0 + 0x50);
    func_020f59dc(arg0 + 0x68);
    func_020f59dc(arg0 + 0x9C);
}
