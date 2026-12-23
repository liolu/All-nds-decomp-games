/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020095e8();               /* extern */
M2C_UNK func_02009644();               /* extern */

void func_02016f58(s32 *arg0, s32 arg1, s32 arg2) {
    func_020095e8(arg1, 0x1C, 0);
    func_02009644(arg1, *arg0, arg2);
}
