/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d988();                 /* extern */

void func_02042d60(void *arg0, s32 arg1) {
    func_0204d988(arg0, arg1 + 0x48);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) * 8);
    M2C_FIELD(arg0, s16 *, 6) = (s16) (M2C_FIELD(arg0, s16 *, 6) * 8);
}
