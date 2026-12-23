/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fc58();                      /* extern */
M2C_UNK func_0202078c();                 /* extern */
M2C_UNK func_020208d8();                 /* extern */

void func_02020864(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    func_0202078c(arg0 + 0x3C, 1);
    func_0201fc58(arg0);
    func_020208d8(arg0, arg1);
}
