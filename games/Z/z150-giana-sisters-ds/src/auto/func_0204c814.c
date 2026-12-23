/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff85d8();                         /* extern */

void func_0204c814(void *arg0) {
    func_01ff85d8(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x18) = 2;
}
