/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010fe8();                         /* extern */

void func_0201f110(void *arg0, s32 arg1, s32 arg2) {
    func_02010fe8(arg0 + 0xA8);
    M2C_FIELD(arg0, s32 *, 0x134) = arg2;
}
