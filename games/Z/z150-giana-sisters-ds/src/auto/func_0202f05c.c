/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004c08();                         /* extern */
M2C_UNK func_0202f180();                    /* extern */

void func_0202f05c(s32 arg0, s32 arg1) {
    func_02004c08(arg1);
    func_0202f180(arg0 + 4, arg1);
}
