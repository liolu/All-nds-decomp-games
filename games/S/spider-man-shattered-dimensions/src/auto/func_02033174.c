/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d674();                 /* extern */
M2C_UNK func_0210e330(); /* extern */
M2C_UNK func_0210e534();                      /* extern */
M2C_UNK func_0210e89c();                      /* extern */
extern M2C_UNK func_01ffa564;

void func_02033174(void *arg0, s32 arg1) {
    func_0210e330(arg0, &func_01ffa564, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0202d674(arg0 + 0x4E0, 0);
    func_0210e89c(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_0210e534(arg0);
}
