/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8d98();                         /* extern */

void func_020397f0(void *arg0) {
    func_020f8d98(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
}
