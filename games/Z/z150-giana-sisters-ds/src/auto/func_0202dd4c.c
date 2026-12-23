/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a350(); /* extern */
M2C_UNK func_0201a554();                      /* extern */
M2C_UNK func_0201a8bc();                      /* extern */
M2C_UNK func_0201ee70();                 /* extern */
extern M2C_UNK func_0202e7bc;

void func_0202dd4c(void *arg0, s32 arg1) {
    func_0201a350(arg0, &func_0202e7bc, arg0, arg0 + 0x10C0, 0x1000, arg1);
    func_0201ee70(arg0 + 0x10E0, 0);
    func_0201a8bc(arg0 + 0x10C8);
    M2C_FIELD(arg0, s32 *, 0x10C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C0) = 0;
    func_0201a554(arg0);
}
