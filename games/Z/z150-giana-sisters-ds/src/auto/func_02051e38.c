/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02050f68();                            /* extern */

void func_02051e38(void *arg0, void *arg1) {
    func_02050f68();
    M2C_FIELD(arg1, u8 *, 0x2C) = (u8) M2C_FIELD(arg0, u8 *, 0x2C);
}
