/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c70c();                 /* extern */
M2C_UNK func_020cb71c();                            /* extern */

void func_0201c568(void *arg0, s32 arg1) {
    func_020cb71c();
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    func_0201c70c(arg0, arg1);
}
