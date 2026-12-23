/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011a1c();                         /* extern */

void func_02011f4c(void *arg0, s8 arg1) {
    func_02011a1c(arg0 + 0x1AC);
    M2C_FIELD(arg0, s8 *, 0x680) = arg1;
}
