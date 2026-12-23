/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020177a4();                         /* extern */

void func_02035ea0(void *arg0) {
    func_020177a4(arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x50) = 3;
}
