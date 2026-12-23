/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204fa88();                      /* extern */
M2C_UNK func_0204fc54();                 /* extern */

void func_0204fc6c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_0204fa88(arg0 + 0x98);
    func_0204fc54(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x44) = (u8) (1 | (M2C_FIELD(arg0, u8 *, 0x44) & ~1));
}
