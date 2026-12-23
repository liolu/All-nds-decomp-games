/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                    /* extern */

void func_020f6290(void *arg0, void *arg1) {
    func_0203a05c();
    func_0203a05c(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(arg1, u8 *, 0x19);
    M2C_FIELD(arg0, u8 *, 0x1A) = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
}
